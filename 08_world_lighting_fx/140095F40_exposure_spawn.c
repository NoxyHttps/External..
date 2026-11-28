/* exposure_spawn @ 0x140095F40  size 0x9F
 * Same one-shot lazy-spawn shape as clocktime_spawn (see that file for the
 * full explanation) - spawns exposure_worker, latched by g_exposure_spawned. */
void exposure_spawn()
{
    __int64 ctor_out[2];        /* [0]=thread handle, [1]=thread id, BYREF */
    __int128 detach_check;      /* BYREF */

    if (byte_141D31D2A /* g_exposure_spawned */)
        return;

    void **worker_slot = (void **)operator_new(8);
    *worker_slot = exposure_worker;

    ctor_out[0] = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&ctor_out[1]);
    if (!ctor_out[0])
    {
        LODWORD(ctor_out[1]) = 0;
        sub_14025D720(6);
    }

    if (!LODWORD(ctor_out[1]) || (detach_check = *(__int128 *)ctor_out, (unsigned int)sub_14025DB60(&detach_check)))
        sub_14025D720(1);

    byte_141D31D2A = 1;            /* g_exposure_spawned = true */
}
