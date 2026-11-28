/* rapidfire_thread @ 0x1400A0360  size 0x512 */
void __noreturn rapidfire_thread()
{
    int v0;
    __int64 v1;
    __int64 v2;
    __int64 v3;
    __int64 v4;
    __int64 * i;
    __int64 * v6;
    __int64 v7;
    int v8;
    int v9;
    __int128 * v10;
    __int64 v11;
    const char * v12;
    unsigned __int8 v13;
    int v14;
    __int64 v15;
    unsigned __int8 v16;
    int v17;
    char v18;
    double v19;
    DWORD v20;
    __int64 v21; /* BYREF */
    __int128 v22; /* BYREF */
    __int128 v23;
    __int128 v24; /* BYREF */
    __int128 v25;
    __int64 v26; /* BYREF */
    __int64 v27; /* BYREF */
    _QWORD v28[2]; /* BYREF */
    _QWORD v29[2]; /* BYREF */
    _QWORD v30[2]; /* BYREF */
    char v31[8]; /* BYREF */
    char v32[8]; /* BYREF */
    char v33[8]; /* BYREF */
    __int64 v34; /* BYREF */
    __int64 v35; /* BYREF */
    __int64 v36; /* BYREF */
    LARGE_INTEGER PerformanceCount; /* BYREF */
    __int128 v38; /* BYREF */
    __int64 v39;
    LODWORD(v36) = 0;
    while ( 1 )
    {
        while ( 1 )
        {
            while ( 1 )
            {
                while ( !cfg_rage_rapidfire )
                {
                    SLEEP_MS(5);
                }
                LOCK(g_player_list_mtx);
                v2 = g_local_entry;
                v34 = g_local_entry;
                UNLOCK(g_player_list_mtx);
                if ( v2 )
                break;
                SLEEP_MS(5);
            }
            v28[0] = "Backpack";
            v28[1] = 8;
            find_child(&v35, &v21, v28);
            if ( v21 )
            break;
            SLEEP_MS(5);
        }
        get_children(&v22, &v38);
        v6 = *((__int64 **)&v38 + 1);
        for ( i = (__int64 *)v38; i != v6; ++i )
        {
            v7 = *i;
            v34 = v7;
            RPM(v7 + 24, &v36, 8);
            RPM(v36 + 8, &v35, 8);
            v8 = v0 | 4;
            v9 = v8;
            if ( v35 )
            {
                read_rbx_string(g_proc, &v24);
            }
            else
            {
                std_string_assign(&v24, "unknown", 7);
            }
            v0 = v8 | 1;
            LODWORD(v36) = v0;
            v10 = &v24;
            if ( *((_QWORD *)&v25 + 1) > 0xFu )
            v10 = (__int128 *)v24;
            if ( (_QWORD)v25 == 4 )
            {
                v12 = "Tool";
                while ( 1 )
                {
                    v13 = *((_BYTE *)v10 + v11++);
                    if ( v13 != aTool[v11 - 1] )
                    break;
                    if ( v11 == 4 )
                    {
                        goto LABEL_22;
                    }
                }
                v14 = v13 < (unsigned __int8)aTool[v11 - 1] ? -1 : 1;
            LABEL_22:
                if ( !v14 )
                goto LABEL_35;
            }
            RPM(v7 + 112, &v35, 8);
            if ( v35 )
            {
                read_rbx_string(g_proc, &v22);
            }
            else
            {
                std_string_assign(&v22, "invalid_str", 11);
            }
            v0 = v9 | 0xB;
            v10 = &v22;
            if ( *((_QWORD *)&v23 + 1) > 0xFu )
            v10 = (__int128 *)v22;
            if ( (_QWORD)v23 != 6 )
            goto LABEL_36;
            while ( 1 )
            {
                v16 = *((_BYTE *)v10 + v15++);
                if ( v16 != aCombat[v15 - 1] )
                break;
                if ( v15 == 6 )
                {
                    goto LABEL_34;
                }
            }
            v17 = v16 < (unsigned __int8)aCombat[v15 - 1] ? -1 : 1;
        LABEL_34:
            if ( v17 )
        LABEL_36:
            else
        LABEL_35:
            if ( (v0 & 2) != 0 )
            {
                v0 &= ~2u;
            }
            if ( (v0 & 1) != 0 )
            {
                v0 &= ~1u;
            }
            if ( !v18 )
            {
                v29[0] = "ShootingCooldown";
                v29[1] = 16;
                find_child(&v35, &v26, v29);
                v30[0] = "ToleranceCooldown";
                v30[1] = 17;
                find_child(&v35, &v27, v30);
                if ( v26 )
                {
                    v34 = 0x3F1A36E2EB1C432DLL;
                    WPM(v26 + 184 /* Tool cooldown (double) */, &v34, 8);
                }
                if ( v27 )
                {
                    v34 = 0x3F1A36E2EB1C432DLL;
                    WPM(v27 + 184 /* Tool cooldown (double) */, &v34, 8);
                }
            }
        }
        if ( !byte_141D31DB6 )
        {
            QueryPerformanceFrequency(&Frequency);
            QueryPerformanceCounter(&::PerformanceCount);
            timeBeginPeriod(1u);
            byte_141D31DB6 = 1;
        }
        QueryPerformanceCounter(&PerformanceCount);
        v19 = (double)(PerformanceCount.LowPart - ::PerformanceCount.LowPart) / (double)(int)Frequency.LowPart;
        if ( v19 < 0.00125 )
        {
            v20 = (int)((0.00125 - v19) * 1000.0);
            if ( v20 )
            Sleep(v20);
        }
        do
        QueryPerformanceCounter(&PerformanceCount);
        while ( (double)(PerformanceCount.LowPart - ::PerformanceCount.LowPart) / (double)(int)Frequency.LowPart < 0.00125 );
        ::PerformanceCount = PerformanceCount;
        SwitchToThread();
    }
}
