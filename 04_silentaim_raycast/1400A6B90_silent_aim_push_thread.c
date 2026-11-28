/* silent_aim_push_thread @ 0x1400A6B90  size 0x9E2 */
void __fastcall __noreturn silent_aim_push_thread(__int64 a1)
{
    __int64 v1;
    __int64 v2;
    __int64 v3;
    __int64 v4;
    __int64 v5;
    char v6;
    __int64 v7;
    char v8;
    bool v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    __int64 v13;
    __int64 v14;
    __int64 * v15;
    __int64 v16;
    __int64 * v17;
    float * v18;
    float v19;
    float * v20;
    float v21;
    __int64 * v22;
    __int64 v23;
    __int64 * v24;
    __int64 v25;
    __int64 v26;
    __int64 v27;
    __int64 v28;
    float v29;
    float v30;
    float v31;
    float v32;
    float v33;
    float v34;
    float v35;
    float v36;
    float v37;
    float v38;
    float v39;
    float v40;
    float v41;
    float v42;
    float v43;
    float v44;
    float v45;
    float v46;
    float v47;
    float v48;
    float v49;
    float v50;
    float v51;
    char v52;
    __int64 v53; /* BYREF */
    __int64 v54;
    __int64 v55; /* BYREF */
    int v56;
    _DWORD v57[12]; /* BYREF */
    __int64 v58; /* BYREF */
    __int64 v59; /* BYREF */
    _QWORD v60[2]; /* BYREF */
    _QWORD v61[2]; /* BYREF */
    __int64 v62; /* BYREF */
    __int64 v63; /* BYREF */
    __int64 v64; /* BYREF */
    __int64 v65; /* BYREF */
    __int64 v66; /* BYREF */
    __int64 v67; /* BYREF */
    __int64 v68; /* BYREF */
    float v69;
    _DWORD v70[2]; /* BYREF */
    v2 = qpc_freq_scaled(a1);
    v4 = qpc_ticks_scaled(v3);
    if ( v2 == 10000000 )
    {
        v5 = 100 * v4;
    }
    else if ( v2 == 24000000 )
    {
        v5 = 2 * v4 / 3 + 41 * v4;
    }
    else
    {
        v5 = 1000000000 * (v4 % v2) / v2 + 1000000000 * (v4 / v2);
    }
    v54 = v5;
    while ( 1 )
    {
        while ( 1 )
        {
            while ( 1 )
            {
                while ( 1 )
                {
                    v8 = sub_1400A1090();
                    v9 = byte_141D2B130 && qword_141D2B138;
                    v10 = qpc_freq_scaled(v7);
                    v12 = qpc_ticks_scaled(v11);
                    if ( v10 == 10000000 )
                    {
                        v14 = 100 * v12;
                    }
                    else if ( v10 == 24000000 )
                    {
                        v13 = 2 * v12;
                        v14 = 2 * v12 / 3 + 41 * v12;
                    }
                    else
                    {
                        v13 = 1000000000 * (v12 / v10);
                        v14 = v13 + 1000000000 * (v12 % v10) / v10;
                    }
                    if ( v8 )
                    break;
                    SLEEP_MS(100);
                }
                v16 = g_datamodel;
                if ( g_datamodel )
                break;
                SLEEP_MS(100);
            }
            if ( !v9 )
            break;
            v5 = v14;
            v54 = v14;
            v53 = xmmword_141D2B210;
        LABEL_22:
            v18 = (float *)&v53;
            if ( v9 )
            v18 = (float *)&xmmword_141D2B210;
            v19 = *v18;
            v20 = (float *)&v53 + 1;
            if ( v9 )
            v20 = (float *)&xmmword_141D2B210 + 1;
            if ( v19 >= 0.0 )
            {
                v21 = *v20;
                if ( *v20 >= 0.0 && v19 <= 10000.0 && v21 <= 10000.0 )
                {
                    if ( cfg_silentaim_enabled && ui_raycast_hook_enabled && v9 )
                    {
                        if ( HIBYTE(g_raycast_state) )
                        {
                            v55 = *((_QWORD *)&xmmword_141D2B210 + 1);
                            v56 = qword_141D2B220;
                            if ( *((float *)&xmmword_141D2B210 + 2) == 0.0
                            && *((float *)&xmmword_141D2B210 + 3) == 0.0
                            && *(float *)&qword_141D2B220 == 0.0 )
                            {
                                goto LABEL_54;
                            }
                            LOBYTE(v13) = 1;
                            raycast_push_target(v13, &v55, (unsigned __int8)ui_wallbang);
                            SLEEP_MS(16);
                        }
                        else
                        {
                            if ( byte_141D2FB0A && g_raycast_cfg_page )
                            {
                                LODWORD(v67) = 0;
                                if ( (char *)g_raycast_cfg_page - 0x10000 <= (char *)0x7FFFFFFEFFFELL )
                                {
                                    v23 = *(_QWORD *)(g_proc + 16);
                                    if ( v23 )
                                    WPM(v23, (__int64)g_raycast_cfg_page, &v67, 4);
                                }
                                byte_141D2FB0A = 0;
                            }
                            SLEEP_MS(16);
                        }
                    }
                    else
                    {
                        if ( byte_141D2FB0A && g_raycast_cfg_page )
                        {
                            LODWORD(v67) = 0;
                            if ( (char *)g_raycast_cfg_page - 0x10000 <= (char *)0x7FFFFFFEFFFELL )
                            {
                                v25 = *(_QWORD *)(g_proc + 16);
                                if ( v25 )
                                {
                                    WPM(v25, (__int64)g_raycast_cfg_page, &v67, 4);
                                    v16 = g_datamodel;
                                }
                            }
                            byte_141D2FB0A = 0;
                        }
                    LABEL_54:
                        if ( byte_141D31C88 )
                        {
                            if ( v16 )
                            {
                                if ( g_camera )
                                {
                                    RPM(v16 + 352 /* Humanoid pointer */, &v67, 8);
                                    if ( v67 )
                                    {
                                        RPM(v67 + 1208 /* Character Backpack link */, &v66, 8);
                                        v26 = v66;
                                        if ( v66 )
                                        {
                                            v67 = v66;
                                            v60[0] = "Part";
                                            v60[1] = 4;
                                            find_child(&v68, &v58, v60);
                                            if ( v58 )
                                            {
                                                RPM(v58 + 392 /* Player.Character */, &v67, 8);
                                                v27 = v67;
                                                if ( v67 )
                                                {
                                                    v69 = 0.0;
                                                    RPM(v26 + 252 /* equipped Tool ptr */, &v68, 12);
                                                    if ( *((float *)&xmmword_141D2B210 + 2) != 0.0
                                                    || *((float *)&xmmword_141D2B210 + 3) != 0.0
                                                    || *(float *)&qword_141D2B220 != 0.0 )
                                                    {
                                                        v29 = *((float *)&xmmword_141D2B210 + 2) - *(float *)&v68;
                                                        v30 = *((float *)&xmmword_141D2B210 + 3) - *((float *)&v68 + 1);
                                                        v31 = *(float *)&qword_141D2B220 - v69;
                                                        v32 = (float)((float)(v29 * v29) + (float)(v30 * v30)) + (float)(v31 * v31);
                                                        if ( v32 < 0.0 )
                                                        v33 = sub_140298930(v28);
                                                        else
                                                        v33 = fsqrt(v32);
                                                        if ( v33 < 0.000099999997 )
                                                        goto LABEL_68;
                                                        v42 = (float)(1.0 / v33) * v29;
                                                        v43 = (float)(1.0 / v33) * v30;
                                                        v44 = v31 * (float)(1.0 / v33);
                                                        v45 = v44 - (float)(v43 * 0.0);
                                                        v46 = (float)(v42 * 0.0) - (float)(v44 * 0.0);
                                                        v47 = (float)(v43 * 0.0) - v42;
                                                        v48 = (float)((float)(v46 * v46) + (float)(v45 * v45)) + (float)(v47 * v47);
                                                        v49 = v48 < 0.0 ? sub_140298930(v28) : fsqrt(v48);
                                                        if ( v49 < 0.000099999997 )
                                                        {
                                                        LABEL_68:
                                                            v34 = 1.0;
                                                            v35 = 0.0;
                                                            v36 = 0.0;
                                                            v37 = 0.0;
                                                            v38 = 0.0;
                                                            v39 = 0.0;
                                                            v40 = 0.0;
                                                            v41 = 1.0;
                                                        }
                                                        else
                                                        {
                                                            v50 = (float)(1.0 / v49) * v45;
                                                            v37 = (float)(1.0 / v49) * v46;
                                                            v51 = (float)(1.0 / v49) * v47;
                                                            v34 = -v50;
                                                            v35 = (float)(v51 * v43) - (float)(v37 * v44);
                                                            v36 = -v42;
                                                            v38 = -v43;
                                                            v39 = -v51;
                                                            v40 = (float)(v37 * v42) - (float)(v50 * v43);
                                                            v41 = -v44;
                                                        }
                                                        *(float *)v57 = v34;
                                                        *(float *)&v57[1] = v35;
                                                        *(float *)&v57[2] = v36;
                                                        *(float *)&v57[3] = v37;
                                                        v57[4] = 1008981770;
                                                        *(float *)&v57[5] = v38;
                                                        *(float *)&v57[6] = v39;
                                                        *(float *)&v57[7] = v40;
                                                        *(float *)&v57[8] = v41;
                                                        WPM(v27 + 176 /* CFrame (36B) */, v57, 36);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        else if ( v1
                        || (v61[0] = "MouseService", v61[1] = 12, find_child(&dword_141D32748, &v59, v61), (v1 = v59) != 0) )
                        {
                            if ( !v52 )
                            {
                                RPM(v1 + 256, &v66, 8);
                                qword_141D2F500 = v66;
                                if ( (unsigned __int64)(v66 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                                {
                                    _mm_prefetch((const char *)(v66 + 212), 1);
                                    _mm_prefetch((const char *)(v66 + 220), 1);
                                }
                            }
                            if ( !v9 )
                            v21 = v21 + 58.0;
                            RPM(v1 + 256, &v66, 8);
                            qword_141D2F500 = v66;
                            if ( (unsigned __int64)(v66 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                            {
                                *(float *)v70 = v19;
                                *(float *)&v70[1] = v21;
                                WPM(v66 + 212 /* Velocity (Vector3) */, v70, 8);
                            }
                        }
                    }
                }
            }
        }
        if ( v6 )
        {
            if ( v14 - v5 < 2000000 )
            goto LABEL_22;
        }
    }
}
