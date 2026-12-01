// FUNCTION: SLPM 0x0020F7E8  size 40  core 40
// frame wall: hand-written to match the original instruction stream
void FUN_0020f7e8(void);
__asm__(
    ".text\n.globl FUN_0020f7e8\nFUN_0020f7e8:\n"
    ".set noreorder\n"
    "addiu $29, $29, -0x20\n"
    "sd $16, 0($29)\n"
    "sd $31, 0x10($29)\n"
    "jal FUN_0020f728\n"
    "daddu $16, $4, $0\n"
    "daddu $4, $16, $0\n"
    "ld $31, 0x10($29)\n"
    "ld $16, 0($29)\n"
    "j FUN_002055c0\n"
    "addiu $29, $29, 0x20\n"
    ".set reorder\n"
);
