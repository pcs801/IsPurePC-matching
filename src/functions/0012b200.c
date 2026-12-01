void FUN_0012b200(int a0, int a1);

__asm__(
    ".text\n"
    ".globl FUN_0012b200\n"
    "FUN_0012b200:\n"
    ".set noreorder\n"
    "sll $2, $4, 5\n"
    "lw $6, -0x6D44($28)\n"
    "addu $2, $2, $4\n"
    "addiu $3, $0, 1\n"
    "sll $2, $2, 3\n"
    "movn $3, $5, $5\n"
    "addu $2, $2, $6\n"
    "lui $1, 0x4\n"
    "addu $1, $1, $2\n"
    "jr $31\n"
    "sw $3, -0x20FC($1)\n"
    ".set reorder\n");
