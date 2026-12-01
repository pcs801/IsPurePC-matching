// FUNCTION: SLPM 0x0012B9F0  size 64  core 64
void FUN_0012b9f0(void);

__asm__(
    ".text\n"
    ".globl FUN_0012b9f0\n"
    "FUN_0012b9f0:\n"
    ".set noreorder\n"
    "sll   $3, $4, 5\n"
    "lw    $5, -0x6D44($28)\n"
    "addu  $3, $3, $4\n"
    "addiu $4, $0, -1\n"
    "sll   $3, $3, 3\n"
    "lui   $1, 0x3\n"
    "ori   $1, $1, 0xDEF0\n"
    "addu  $3, $1, $3\n"
    "addu  $5, $5, $3\n"
    "sb    $4, 0xA($5)\n"
    "sh    $4, 0x8($5)\n"
    "lw    $2, -0x6D44($28)\n"
    "addu  $2, $2, $3\n"
    "jr    $31\n"
    "sb    $4, 0xE($2)\n"
    ".set reorder\n"
);
