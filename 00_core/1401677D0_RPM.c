/* RPM @ 0x1401677D0  size 0xB */
__int64 __fastcall RPM(__int64 hProcess, __int64 addr, void *buf, __int64 size, __int64 *nread)
{
    __asm { syscall; Low latency system call }
    return 63;
}
