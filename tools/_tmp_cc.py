import sys, os, json, shutil
ROOT = r"E:/ONE PIECE/S/IsPurePC-matching"
sys.path.insert(0, ROOT + "/tools")
import pipeline as PL, match_kit as MK, llm_match as LM
from capstone import Cs, CS_ARCH_MIPS, CS_MODE_MIPS64, CS_MODE_LITTLE_ENDIAN
CCS = {"ee": "/opt/ee/bin/ee-gcc", "ee29": "/opt/ee29/bin/ee-gcc"}
queue = json.load(open(ROOT + "/build/m26-queue.json", encoding="utf-8"))["entries"]
md = Cs(CS_ARCH_MIPS, CS_MODE_MIPS64 + CS_MODE_LITTLE_ENDIAN)
for spec in sys.argv[1:]:
    parts = (spec.split(":") + ["", "", ""])[:4]
    addr = int(parts[0], 16); ccname = parts[1] or "ee"
    srcpath = parts[2] if parts[2] not in ("", "-") else ROOT + "/src/functions/%08x.c" % addr
    e = [x for x in queue if x["addr_i"] == addr][0]
    try:
        src = open(srcpath, encoding="utf-8").read()
    except OSError:
        print("%s NO SRC" % parts[0]); continue
    best = None
    for g in (e.get("g") or ["0"]):
        tag = "tbf_%x_%s" % (addr, ccname)
        shutil.rmtree(os.path.join(ROOT, "build", "candidates", tag), ignore_errors=True)
        items = [{"key": "one", "src": src, "g": int(g), "cc": CCS[ccname], "flags": PL._flags_for(addr)}]
        objs = MK.compile_batch(items, tag, verbose=False)
        obj = objs.get("one")
        if not obj:
            print("%s COMPILE FAIL" % parts[0]); continue
        r = LM.verify(obj, e)
        if r.get("ok"):
            print("%s: MATCH g=%s" % (parts[0], g)); best = "MATCH"; break
        if best is None:
            best = r
    if best and best != "MATCH":
        print("%s: DIFF len=%d/%d ndiff=%d" % (parts[0], best["compiled_len"], best["want_len"], best["ndiff"]))
        if os.environ.get("FULL") == "1":
            want = LM.original_bytes(addr, e["size"])[:min(e["core"], e["size"])]
            got = best["compiled"]
            wi = list(md.disasm(want, addr)); gi = list(md.disasm(bytes(got), addr))
            for i in range(max(len(wi), len(gi))):
                w = ("%08x %-8s %s" % (wi[i].address, wi[i].mnemonic, wi[i].op_str)) if i < len(wi) else ""
                gg = ("%08x %-8s %s" % (gi[i].address, gi[i].mnemonic, gi[i].op_str)) if i < len(gi) else ""
                mark = "  " if w[9:] == gg[9:] else "**"
                print(mark, w.ljust(44), "|", gg)
