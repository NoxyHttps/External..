/* raycast_hook_ctl @ 0x1400AB170  size 0x38C */
char __fastcall raycast_hook_ctl(char a1)
{
    __int64 v2;
    int v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    unsigned __int64 v12;
    __int64 v13;
    const char * v14;
    __int64 v15;
    struct _SYSTEMTIME SystemTime; /* BYREF */
    __int128 v18; /* BYREF */
    __m128i si128;
    _BYTE v20[160]; /* BYREF */
    v2 = 16;
    v3 = *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 16LL);
    if ( dword_141D33C58 > v3 )
    {
        LOBYTE(v3) = once_begin(&dword_141D33C58);
        if ( dword_141D33C58 == -1 )
        {
            v4 = qpc_freq_scaled(v2);
            v6 = qpc_ticks_scaled(v5);
            if ( v4 == 10000000 )
            {
                v7 = 100 * v6;
            }
            else if ( v4 == 24000000 )
            {
                v7 = 2 * v6 / 3 + 41 * v6;
            }
            else
            {
                v7 = 1000000000 * (v6 / v4) + 1000000000 * (v6 % v4) / v4;
            }
            qword_141D33C50 = v7;
            LOBYTE(v3) = once_end(&dword_141D33C58);
        }
    }
    if ( a1 || HIBYTE(g_raycast_state) )
    {
        v8 = qpc_freq_scaled(v2);
        v10 = qpc_ticks_scaled(v9);
        if ( v8 == 10000000 )
        {
            v11 = 100 * v10;
        }
        else if ( v8 == 24000000 )
        {
            v11 = 2 * v10 / 3 + 41 * v10;
        }
        else
        {
            v11 = 1000000000 * (v10 / v8) + 1000000000 * (v10 % v8) / v8;
        }
        if ( v11 - qword_141D33C50 >= 2000000000 )
        {
            v13 = g_proc;
            si128 = 0;
            std_string_assign((unsigned __int64 *)&v18, (__int64)"RobloxPlayerBeta.exe", 0x14u);
            v12 = sub_1400CE2E0(v13, &v18);
            qword_141D31E28 = v12;
            qword_141D33C50 = v11;
        }
        else
        {
            v12 = qword_141D31E28;
        }
        LOBYTE(v3) = HIBYTE(g_raycast_state);
        if ( HIBYTE(g_raycast_state) && v12 && qword_141D2FB00 && qword_141D2FB00 != v12 )
        {
            raycast_uninstall();
            LOBYTE(v3) = HIBYTE(g_raycast_state);
            v12 = qword_141D31E28;
        }
        if ( a1 )
        {
            if ( !v12 )
            return v3;
            if ( !(_BYTE)v3 )
            goto LABEL_38;
            si128 = _mm_load_si128((const __m128i *)&xmmword_141B3BED0);
            if ( !raycast_validate_slot(v12, (unsigned __int64 *)&v18) )
            {
                v14 = (const char *)&v18;
                if ( si128.m128i_i64[1] > 0xFuLL )
                v14 = (const char *)v18;
                sub_1400A7820((int)v20, 160, -1, (__int64)"installed slot went invalid (%s) - unhooking", v14);
                SystemTime = 0;
                GetLocalTime(&SystemTime);
                crime_printf(
                (int)"[%02d:%02d:%02d] [raycast] %s\n",
                SystemTime.wHour,
                SystemTime.wMinute,
                SystemTime.wSecond,
                v20);
                v15 = sub_14026A8BC(1);
                sub_14026AD14(v15);
                raycast_uninstall();
            }
            LOBYTE(v3) = HIBYTE(g_raycast_state);
            if ( HIBYTE(g_raycast_state) )
            {
                if ( g_raycast_stub )
                {
                    *(_QWORD *)&SystemTime.wYear = 0;
                    RPM(
                    *(_QWORD *)(g_proc + 16),
                    qword_141D31E28 + g_raycast_desc_rva + g_raycast_fn_off,
                    &SystemTime,
                    8,
                    nullptr);
                    if ( *(LPVOID *)&SystemTime.wYear != g_raycast_stub )
                    {
                        HIBYTE(g_raycast_state) = 0;
                        goto LABEL_37;
                    }
                    LOBYTE(v3) = HIBYTE(g_raycast_state);
                }
                if ( (_BYTE)v3 )
                return v3;
            }
        LABEL_37:
            v12 = qword_141D31E28;
        LABEL_38:
            if ( !qword_141D2FB00 )
            qword_141D2FB00 = v12;
            LOBYTE(v3) = raycast_install();
            return v3;
        }
        if ( (_BYTE)v3 )
        LOBYTE(v3) = raycast_uninstall();
    }
    return v3;
}
