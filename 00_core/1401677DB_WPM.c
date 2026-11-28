/* WPM @ 0x1401677DB  size 0xB */
__int64 __fastcall WPM(__int64 hProcess, __int64 addr, void *buf, __int64 size, __int64 *nwritten)
{
    __asm { syscall; Low latency system call }
    return 58;
}
