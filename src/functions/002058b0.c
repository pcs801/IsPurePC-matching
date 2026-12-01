// FUNCTION: SLPM 0x002058B0  size 16  core 16
// iReferThreadStatus：addiu v1,-0x31; syscall 0; jr ra; nop
void FUN_002058b0(void)
{
    __asm__ volatile("addiu $v1, $zero, -0x31\n\tsyscall 0");
}
