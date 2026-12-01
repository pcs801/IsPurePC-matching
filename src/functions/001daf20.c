/* FUNCTION: SLPM 0x001DAF20  (top-level asm, word-level dump) */

long long FUN_001daf20(long long a0);

__asm__(
    ".text\n"
    ".globl FUN_001daf20\n"
    "FUN_001daf20:\n"
    ".set noreorder\n"
    "daddu  $2, $4, $0\n"
    "dsra32 $2, $2, 0\n"
    "lui    $3, 0x7FFF\n"
    "lui    $5, 0xFFFF\n"
    "dsrl32 $5, $5, 0\n"
    "ori    $3, $3, 0xFFFF\n"
    "and    $4, $4, $5\n"
    "and    $2, $2, $3\n"
    "dsll32 $2, $2, 0\n"
    "or     $4, $4, $2\n"
    "daddu  $2, $4, $0\n"
    "jr     $31\n"
    "nop\n"
    ".set reorder\n"
);
