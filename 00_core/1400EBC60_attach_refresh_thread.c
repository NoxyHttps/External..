/* attach_refresh_thread @ 0x1400EBC60  size 0x30D */
__int64 attach_refresh_thread()
{
    __int64 * v0;
    __int64 v1;
    __int64 v2;
    __int64 v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 (**v11)(); // rax
    __int64 (__fastcall **v12)(__int64); // rax
    __int64 result;
    __int64 * v14;
    __int64 v15[2]; /* BYREF */
    __int128 v16; /* BYREF */
    _BYTE v17[64]; /* BYREF */
    __int64 v18; /* BYREF */
    __int64 v19; /* BYREF */
    v0 = (__int64 *)sub_1400E9F70((__int64)v17);
    v1 = v0[1];
    _InterlockedExchange64(&qword_141D2F4D0, *v0);
    v2 = qpc_freq_scaled(_InterlockedExchange64(&qword_141D2F4B0, v1));
    v4 = qpc_ticks_scaled(v3);
    if ( v2 == 10000000 )
    {
        v6 = 100 * v4;
    }
    else if ( v2 == 24000000 )
    {
        v5 = 2 * v4;
        v6 = 41 * v4 + 2 * v4 / 3;
    }
    else
    {
        v5 = 1000000000 * (v4 / v2);
        v6 = v5 + 1000000000 * (v4 % v2) / v2;
    }
    _InterlockedExchange64(&qword_141D2F4C8, v6);
    v7 = qpc_freq_scaled(v5);
    v9 = qpc_ticks_scaled(v8);
    if ( v7 == 10000000 )
    {
        v10 = 100 * v9;
    }
    else if ( v7 == 24000000 )
    {
        v10 = 41 * v9 + 2 * v9 / 3;
    }
    else
    {
        v10 = 1000000000 * (v9 / v7) + 1000000000 * (v9 % v7) / v7;
    }
    _InterlockedExchange64(&qword_141D2F4B8, v10);
    v11 = (__int64 (**)())operator_new(8);
    *v11 = sub_1400EB080;
    v18 = (__int64)v11;
    v15[0] = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&v15[1]);
    if ( !v15[0] )
    {
        LODWORD(v15[1]) = 0;
        assert_fail(6);
    }
    if ( !LODWORD(v15[1]) || (v16 = *(_OWORD *)v15, (unsigned int)sub_14025DB60(&v16)) )
    assert_fail(1);
    *(_OWORD *)v15 = 0;
    v12 = (__int64 (__fastcall **)(__int64))operator_new(8);
    *v12 = sub_1400EB970;
    v18 = (__int64)v12;
    v15[0] = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&v15[1]);
    if ( !v15[0] )
    {
        LODWORD(v15[1]) = 0;
        assert_fail(6);
    }
    if ( !LODWORD(v15[1]) || (v16 = *(_OWORD *)v15, (unsigned int)sub_14025DB60(&v16)) )
    assert_fail(1);
    for ( result = (unsigned __int8)byte_141B791D7; byte_141B791D7; result = (unsigned __int8)byte_141B791D7 )
    {
        SLEEP_MS(2000);
        ++dword_141D31F68;
        if ( dword_141D31F68 == 30 * (dword_141D31F68 / 30) )
        {
            LOCK(g_singleton_mtx_a);
            UNLOCK(g_singleton_mtx_a);
        }
    }
    return result;
}
