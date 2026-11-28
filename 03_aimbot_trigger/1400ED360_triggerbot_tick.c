/* triggerbot_tick @ 0x1400ED360  size 0x711 */
void triggerbot_tick()
{
    float v0;
    float v1;
    float v2;
    unsigned __int8 v3;
    unsigned __int8 v4;
    float v5;
    unsigned __int8 v6;
    int v7;
    int v8;
    float v9;
    HWND ForegroundWindow;
    HWND v11;
    __int64 v12;
    char v13;
    __int64 v14;
    __int64 v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    __int64 v20;
    _QWORD * v21;
    __int64 v22;
    unsigned int v23;
    unsigned __int64 i;
    unsigned __int8 v25;
    void * v26; /* BYREF */
    int v27;
    int v28;
    __int64 v29; /* BYREF */
    __int64 v30;
    __int64 v31; /* BYREF */
    __int128 v32; /* BYREF */
    __int64 v33;
    struct tagINPUT pInputs_4; // [rsp+80h] [rbp-88h] BYREF
    __int64 v35; /* BYREF */
    int v36;
    _OWORD v37[4]; /* BYREF */
    __int64 v38; /* BYREF */
    char * v39; /* BYREF */
    char * v40; /* BYREF */
    LPVOID v41; /* BYREF */
    char * v42; /* BYREF */
    __int64 v43;
    char * v44; /* BYREF */
    if ( cfg_aimbot_triggerbot_enabled )
    {
        v0 = cfg_aimbot_triggerbot_hold_duration;
        v1 = cfg_aimbot_triggerbot_clicks_per_second;
        v27 = cfg_aimbot_triggerbot_fire_mode;
        v25 = cfg_aimbot_triggerbot_wallcheck;
        v2 = cfg_aimbot_min_health;
        v3 = cfg_aimbot_health_check_enabled;
        v4 = cfg_aimbot_teamcheck;
        v5 = cfg_aimbot_triggerbot_max_distance;
        v6 = cfg_aimbot_triggerbot_max_distance_enabled;
        v7 = cfg_aimbot_triggerbot_keybind;
        v8 = cfg_aimbot_triggerbot_target_mode;
        v28 = cfg_aimbot_triggerbot_target_mode;
        v9 = cfg_aimbot_triggerbot_reaction_ms;
        ForegroundWindow = GetForegroundWindow();
        v11 = roblox_hwnd();
        if ( v11 )
        {
            if ( ForegroundWindow == v11 && !*(_BYTE *)qword_141D327F0 )
            {
                RPM(g_visualengine + 2832 /* VisualEngine FOV */, &v31, 8);
                RPM(g_visualengine + 432 /* VisualEngine camera FOV block */, v37, 64);
                if ( *(float *)&v31 != 0.0 && *((float *)&v31 + 1) != 0.0 )
                {
                    sub_14006BAA0((__int64)&v38);
                    v26 = &g_player_list_mtx;
                    LOCK(g_player_list_mtx);
                    sub_14007E660(
                    (__int64 *)&v32,
                    g_player_list,
                    0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)&g_player_list + 1) - g_player_list) >> 3));
                    entry_copy((__int64)&v38, (__int64)&g_local_entry);
                    UNLOCK(g_player_list_mtx);
                    if ( v25 )
                    v13 = sub_1400ECDD0((float *)&v35);
                    if ( v8 )
                    {
                        if ( v8 == 1 )
                        {
                            v17 = g_aim_target;
                            if ( g_sticky_target )
                            v17 = g_sticky_target;
                            if ( !v17 )
                            goto LABEL_73;
                        }
                        else if ( v8 == 2 )
                        {
                            v17 = qword_141D2B138;
                            if ( !qword_141D2B138 )
                            goto LABEL_73;
                        }
                        else
                        {
                        }
                    }
                    else
                    {
                        if ( v7 && (GetAsyncKeyState(v7) & 1) != 0 )
                        {
                            if ( qword_141D2FD68 )
                            {
                                qword_141D2FD68 = 0;
                            }
                            else
                            {
                                v15 = *((_QWORD *)&v32 + 1);
                                v14 = v32;
                                if ( (_QWORD)v32 != *((_QWORD *)&v32 + 1) )
                                {
                                    while ( 1 )
                                    {
                                        if ( *(_QWORD *)v14 )
                                        {
                                            if ( *(_QWORD *)v14 != v38
                                            && (!v4 || (v16 = *(_QWORD *)(v14 + 152)) == 0 || v16 != v43)
                                            && !sub_1400697B0(v12, (_QWORD *)(v14 + 8))
                                            && *(float *)(v14 + 160) > 0.0
                                            && !is_knocked((__int64 *)v14)
                                            && (!v3 || v2 <= *(float *)(v14 + 160))
                                            && (!v6 || !v38 || distance_to_local(v14, (__int64)&v38) <= v5) )
                                            {
                                                if ( (unsigned __int8)trigger_target_on_crosshair(v14, (float *)v37, (float *)&v31, (float *)&v26) )
                                                break;
                                            }
                                        }
                                        v14 += 216;
                                        if ( v14 == v15 )
                                        goto LABEL_34;
                                    }
                                    qword_141D2FD68 = *(_QWORD *)v14;
                                }
                            }
                        }
                    LABEL_34:
                        v17 = qword_141D2FD68;
                        if ( !qword_141D2FD68 )
                        goto LABEL_73;
                    }
                    v19 = *((_QWORD *)&v32 + 1);
                    v18 = v32;
                    if ( (_QWORD)v32 != *((_QWORD *)&v32 + 1) )
                    {
                        while ( 1 )
                        {
                            if ( *(_QWORD *)v18 )
                            {
                                if ( *(_QWORD *)v18 != v38
                                && (!v4 || (v20 = *(_QWORD *)(v18 + 152)) == 0 || v20 != v43)
                                && !sub_1400697B0(v12, (_QWORD *)(v18 + 8))
                                && *(float *)(v18 + 160) > 0.0
                                && !is_knocked((__int64 *)v18)
                                && (!v3 || v2 <= *(float *)(v18 + 160))
                                && (!v6 || !v38 || distance_to_local(v18, (__int64)&v38) <= v5)
                                && (!v17 || *(_QWORD *)v18 == v17) )
                                {
                                    if ( !v25
                                    || !v13
                                    || (v29 = 0, LODWORD(v30) = 0, !trigger_wallcheck_point(v18, (__int64)&v29))
                                    || (unsigned __int8)raycast_world_check(qword_141D33C60, &v35, &v29) )
                                    {
                                        if ( (unsigned __int8)trigger_target_on_crosshair(v18, (float *)v37, (float *)&v31, (float *)&v26) )
                                        break;
                                    }
                                }
                            }
                            v18 += 216;
                            if ( v18 == v19 )
                            goto LABEL_67;
                        }
                        entry_copy((__int64)&unk_141D2B2B0, v18);
                        if ( v9 > 0.0 )
                        {
                            if ( dword_141D33C7C > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 16LL) )
                            {
                                once_begin(&dword_141D33C7C);
                                if ( dword_141D33C7C == -1 )
                                {
                                    v23 = sub_14025EDA0();
                                    dword_141D35014 = -1;
                                    dword_141D33C94 = v23;
                                    for ( i = 1; i < 0x270; ++i )
                                    {
                                        v23 = i + 1812433253 * (v23 ^ (v23 >> 30));
                                        dword_141D33C90[i + 1] = v23;
                                    }
                                    dword_141D33C90[0] = 624;
                                    once_end(&dword_141D33C7C);
                                }
                            }
                            v22 = (unsigned int)(int)(float)((float)((float)((float)((float)((unsigned int)sub_14009F8C0(dword_141D33C90) >> 8)
                            * 0.000000059604645)
                            * (float)((float)(v9 * 0.2) - (float)-(float)(v9 * 0.2)))
                            - (float)(v9 * 0.2))
                            + v9);
                            if ( (int)v22 > 0 )
                            Sleep(v22);
                        }
                        trigger_fire(v22, 1, v27, v1, v0);
                        goto LABEL_75;
                    }
                LABEL_67:
                    if ( !v28 && v17 )
                    {
                        v21 = (_QWORD *)v32;
                        if ( (_QWORD)v32 == *((_QWORD *)&v32 + 1) )
                        {
                        LABEL_72:
                            qword_141D2FD68 = 0;
                        }
                        else
                        {
                            while ( *v21 != v17 )
                            {
                                v21 += 27;
                                if ( v21 == *((_QWORD **)&v32 + 1) )
                                goto LABEL_72;
                            }
                        }
                    }
                LABEL_73:
                    byte_141BDD938 = 1;
                    qword_141BDD920 = 0;
                    if ( byte_141BDD928 )
                    {
                        *((_OWORD *)&pInputs_4.hi + 1) = 0;
                        pInputs_4.mi.dwFlags = 4;
                        SendInput(1u, &pInputs_4, 40);
                        byte_141BDD928 = 0;
                    }
                LABEL_75:
                    sub_14006C670((void **)&v32);
                }
            }
        }
    }
}
