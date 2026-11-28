/* clocktime_spawn @ 0x140095C20  size 0x9F
 *
 * One-shot lazy spawner - this exact shape repeats for every feature
 * worker in the binary (same 5 lines, just a different target function
 * and latch byte each time): heap-box a pointer to the real worker
 * (clocktime_worker), hand it to the shared thread_trampoline entry stub
 * via what is almost certainly the MSVC std::thread constructor
 * (sub_1402725CC's signature - allocator, 0, entry_fn, arg, &out_id -
 * matches it; Hex-Rays mistyped entry_fn as LPCWSTR because the ABI slot
 * is generic), asserts on construction/detach failure via the MSVC
 * <thread> header's internal terminate path (sub_14025D720/sub_14025DB60),
 * then latches g_clocktime_spawned so this never fires twice. The
 * thread_handle/thread_id read as one 128-bit value further down is a
 * real union read (both halves of the constructor's out-param together) -
 * left as Hex-Rays modeled it rather than hand-split, since splitting it
 * without the actual std::thread layout risks getting it wrong. */
void clocktime_spawn()
{
    __int64 ctor_out[2];        /* [0]=thread handle, [1]=thread id, BYREF */
    __int128 detach_check;      /* BYREF */

    if (byte_141D31D28 /* g_clocktime_spawned */)
        return;

    void **worker_slot = (void **)operator_new(8);
    *worker_slot = clocktime_worker;

    ctor_out[0] = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&ctor_out[1]);
    if (!ctor_out[0])
    {
        LODWORD(ctor_out[1]) = 0;
        sub_14025D720(6);          /* construction failed */
    }

    if (!LODWORD(ctor_out[1]) || (detach_check = *(__int128 *)ctor_out, (unsigned int)sub_14025DB60(&detach_check)))
        sub_14025D720(1);          /* detach/join check failed */

    byte_141D31D28 = 1;            /* g_clocktime_spawned = true */
}
