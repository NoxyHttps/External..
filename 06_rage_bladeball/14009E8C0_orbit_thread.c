/* orbit_thread @ 0x14009E8C0  size 0xFAD */
void __noreturn orbit_thread()
{
    __int64 * ThreadLocalStoragePointer;
    __int64 v1;
    unsigned int v2;
    unsigned __int64 i;
    _QWORD * v4;
    _QWORD * v5;
    __int64 v6;
    __int64 * v7;
    __int64 * v8;
    __int64 * v9;
    __int128 * v10;
    __int64 v11;
    unsigned __int64 j;
    _QWORD * str;
    __int64 v14;
    __int64 v15;
    __int64 v16;
    __int64 * v17;
    __int128 * v18;
    __int64 v19;
    unsigned __int64 k;
    _QWORD * v21;
    _QWORD * v22;
    __int64 v23;
    __int64 * v24;
    float v25;
    double v26;
    float v27;
    float v28;
    __int64 v29;
    float v30;
    float v31;
    float v32;
    float v33;
    float v34;
    float v35;
    int v36;
    __int128 * v37;
    __int64 v38;
    unsigned __int64 m;
    _QWORD * v40;
    _QWORD * v41;
    __int64 * v42;
    __int64 * v43;
    __int64 * v44;
    __int128 v45; /* BYREF */
    __int128 v46;
    int v47;
    __int64 v48; /* BYREF */
    _DWORD v49[4]; /* BYREF */
    __int64 v50; /* BYREF */
    int v51;
    __int64 v52; /* BYREF */
    int v53;
    char v54; /* BYREF */
    char v55; /* BYREF */
    __int64 v56; /* BYREF */
    __int64 v57; /* BYREF */
    __int64 v58; /* BYREF */
    __int64 v59; /* BYREF */
    __int64 v60; /* BYREF */
    __int64 v61; /* BYREF */
    __int64 v62; /* BYREF */
    __int64 v63; /* BYREF */
    __int64 v64; /* BYREF */
    __int64 v65; /* BYREF */
    __int64 v66; /* BYREF */
    float v67;
    __int64 v68; /* BYREF */
    __int128 v69; /* BYREF */
    __int64 v70;
    __int64 v71;
    __int128 v72; /* BYREF */
    __int64 v73;
    __int64 v74;
    __int64 v75;
    __int64 v76;
    __int64 v77; /* BYREF */
    LPVOID v78[2]; /* BYREF */
    __int128 v79; /* BYREF */
    __int64 v80;
    __int64 v81;
    __int64 v82;
    __int64 v83;
    __int64 v84;
    char v85;
    __int128 v86; /* BYREF */
    __int64 v87;
    __int64 v88;
    int v89;
    int v90;
    __int64 v91; /* BYREF */
    __int128 v92; /* BYREF */
    __int128 v93;
    int v94;
    ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
    v1 = *ThreadLocalStoragePointer;
    if ( dword_141D33C2C > *(_DWORD *)(*ThreadLocalStoragePointer + 16) )
    {
        once_begin(&dword_141D33C2C);
        if ( dword_141D33C2C == -1 )
        {
            v2 = sub_14025EDA0();
            dword_141D33C24 = -1;
            dword_141D328A4 = v2;
            for ( i = 1; i < 0x270; ++i )
            {
                v2 = i + 1812433253 * (v2 ^ (v2 >> 30));
                dword_141D328A0[i + 1] = v2;
            }
            dword_141D328A0[0] = 624;
            once_end(&dword_141D33C2C);
        }
    }
    if ( dword_141D33C28 > *(_DWORD *)(v1 + 16) )
    {
        once_begin(&dword_141D33C28);
        if ( dword_141D33C28 == -1 )
        {
            dword_141D32898 = -1082130432;
            dword_141D3289C = 1065353216;
            once_end(&dword_141D33C28);
        }
    }
    if ( dword_141D32890 > *(_DWORD *)(v1 + 16) )
    {
        once_begin(&dword_141D32890);
        if ( dword_141D32890 == -1 )
        {
            dword_141D32888 = -1082130432;
            dword_141D3288C = 1065353216;
            once_end(&dword_141D32890);
        }
    }
    while ( 1 )
    {
        while ( !cfg_orbit_enabled || !g_datamodel )
        {
            if ( byte_141D31DB5 && g_camera )
            {
                v65 = qword_141D31DA0;
                WPM(g_camera + 200, &v65, 8);
                byte_141D31DB5 = 0;
                qword_141D31DA0 = 0;
            }
            SLEEP_MS(1);
        }
        LODWORD(v77) = 0;
        v78[0] = v4;
        LODWORD(v77) = 1065353216;
        v65 = (__int64)&g_player_list_mtx;
        LOCK(g_player_list_mtx);
        if ( byte_141D31CD8 && qword_141D31CD0 )
        {
            v5 = (_QWORD *)g_player_list;
            if ( (_QWORD)g_player_list == *((_QWORD *)&g_player_list + 1) )
            goto LABEL_39;
            while ( *v5 != qword_141D31CD0 )
            {
                v5 += 27;
                if ( v5 == *((_QWORD **)&g_player_list + 1) )
                goto LABEL_39;
            }
            goto LABEL_38;
        }
        if ( cfg_orbit_orbit_type == 1 )
        {
            if ( qword_141D2B138 )
            {
                v5 = (_QWORD *)g_player_list;
                if ( (_QWORD)g_player_list != *((_QWORD *)&g_player_list + 1) )
                {
                    while ( *v5 != qword_141D2B138 )
                    {
                        v5 += 27;
                        if ( v5 == *((_QWORD **)&g_player_list + 1) )
                        goto LABEL_39;
                    }
                LABEL_38:
                    entry_copy((__int64)&v68, (__int64)v5);
                }
            }
        }
        else
        {
            if ( g_sticky_target )
            {
                v5 = (_QWORD *)g_player_list;
                if ( (_QWORD)g_player_list == *((_QWORD *)&g_player_list + 1) )
                goto LABEL_39;
                while ( *v5 != g_sticky_target )
                {
                    v5 += 27;
                    if ( v5 == *((_QWORD **)&g_player_list + 1) )
                    goto LABEL_39;
                }
                goto LABEL_38;
            }
            if ( g_aim_target )
            {
                v5 = (_QWORD *)g_player_list;
                if ( (_QWORD)g_player_list != *((_QWORD *)&g_player_list + 1) )
                {
                    while ( *v5 != g_aim_target )
                    {
                        v5 += 27;
                        if ( v5 == *((_QWORD **)&g_player_list + 1) )
                        goto LABEL_39;
                    }
                    goto LABEL_38;
                }
            }
        }
    LABEL_39:
        UNLOCK(g_player_list_mtx);
        if ( !v68 )
        {
            if ( byte_141D31DB5 )
            {
                if ( g_camera )
                {
                    v65 = qword_141D31DA0;
                    WPM(g_camera + 200, &v65, 8);
                    byte_141D31DB5 = 0;
                    qword_141D31DA0 = 0;
                }
            }
            v7 = (__int64 *)&v54;
        LABEL_44:
            v8 = sleep_make(v7, &v65);
            goto LABEL_45;
        }
        if ( !byte_141D31CD8 && sub_1400697B0(v6, &v69) )
        {
            if ( byte_141D31DB5 && g_camera )
            {
                v65 = qword_141D31DA0;
                WPM(g_camera + 200, &v65, 8);
                byte_141D31DB5 = 0;
                qword_141D31DA0 = 0;
            }
            v7 = (__int64 *)&v55;
            goto LABEL_44;
        }
        if ( g_local_entry )
        {
            std_string_assign((unsigned __int64 *)&v45, (__int64)"HumanoidRootPart", 0x10u);
            v10 = &v45;
            if ( *((_QWORD *)&v46 + 1) > 0xFu )
            v10 = (__int128 *)v45;
            str = map_find_str(&qword_141D32678, &v62, &v45, v11);
            v14 = qword_141D32680;
            if ( str[1] )
            v14 = str[1];
            if ( v14 == qword_141D32680 || (v15 = *(_QWORD *)(v14 + 48)) == 0 )
            {
                SLEEP_MS(1);
            }
            else
            {
                RPM(v15 + 392 /* Player.Character */, &v91, 8);
                v16 = v91;
                if ( v91 )
                {
                    std_string_assign((unsigned __int64 *)&v45, (__int64)"UpperTorso", 0xAu);
                    v18 = &v45;
                    if ( *((_QWORD *)&v46 + 1) > 0xFu )
                    v18 = (__int128 *)v45;
                    v21 = map_find_str(&v77, &v63, &v45, v19);
                    v22 = v78[0];
                    if ( v21[1] )
                    v22 = (_QWORD *)v21[1];
                    if ( v22 == v78[0] || (v23 = v22[6]) == 0 )
                    {
                        SLEEP_MS(1);
                    }
                    else
                    {
                        RPM(v23 + 392 /* Player.Character */, &v65, 8);
                        if ( v65 )
                        {
                            v67 = 0.0;
                            RPM(v65 + 212 /* Velocity (Vector3) */, &v66, 12);
                            v25 = *(float *)&dword_141D31DA8 + (float)(cfg_orbit_speed * 0.050000001);
                            dword_141D31DA8 = LODWORD(v25);
                            if ( v25 > 6.2831855 )
                            *(float *)&dword_141D31DA8 = v25 - 6.2831855;
                            v26 = sub_140295990();
                            v27 = cfg_orbit_radius;
                            v28 = *(float *)&v26 * cfg_orbit_radius;
                            v30 = sub_1402985E0(v29);
                            if ( ui_randomize )
                            {
                                v31 = (float)((float)((float)((float)((float)((unsigned int)sub_14009F8C0(dword_141D328A0) >> 8)
                                * 0.000000059604645)
                                * (float)(*(float *)&dword_141D3289C - *(float *)&dword_141D32898))
                                + *(float *)&dword_141D32898)
                                * *(float *)&ui_randomize_x)
                                + v28;
                                v32 = (float)((float)((float)((float)((float)((unsigned int)sub_14009F8C0(dword_141D328A0) >> 8)
                                * 0.000000059604645)
                                * (float)(*(float *)&dword_141D3288C - *(float *)&dword_141D32888))
                                + *(float *)&dword_141D32888)
                                * *(float *)&ui_randomize_y)
                                + (float)(v30 * v27);
                            }
                            else
                            {
                                v32 = v30 * v27;
                                v31 = v28;
                            }
                            v33 = *(float *)&v66 + v31;
                            v34 = *((float *)&v66 + 1) + cfg_orbit_height_offset;
                            v35 = v67 + v32;
                            RPM(v16 + 176 /* CFrame (36B) */, &v92, 36);
                            v36 = 10000;
                            do
                            {
                                *(float *)v49 = v33;
                                *(float *)&v49[1] = v34;
                                *(float *)&v49[2] = v35;
                                WPM(v16 + 212 /* Velocity (Vector3) */, v49, 12);
                                v45 = v92;
                                v46 = v93;
                                v47 = v94;
                                WPM(v16 + 176 /* CFrame (36B) */, &v45, 36);
                                WPM(v16 + 224 /* RotVelocity (Vector3) */, &v50, 12);
                                WPM(v16 + 236, &v52, 12);
                                --v36;
                            }
                            while ( v36 );
                            if ( cfg_orbit_spectate_target && g_camera )
                            {
                                v45 = "Head";
                                v37 = &v45;
                                if ( *((_QWORD *)&v46 + 1) > 0xFu )
                                v37 = (__int128 *)v45;
                                v40 = map_find_str(&v77, &v64, &v45, v38);
                                v41 = v78[0];
                                if ( v40[1] )
                                v41 = (_QWORD *)v40[1];
                                if ( v41 != v78[0] && v41[6] )
                                {
                                    if ( !byte_141D31DB5 )
                                    {
                                        RPM(g_camera + 200, &v65, 8);
                                        qword_141D31DA0 = v65;
                                        byte_141D31DB5 = 1;
                                    }
                                    v65 = v41[6];
                                    WPM(g_camera + 200, &v65, 8);
                                }
                            }
                            else if ( byte_141D31DB5 && g_camera )
                            {
                                v65 = qword_141D31DA0;
                                WPM(g_camera + 200, &v65, 8);
                                byte_141D31DB5 = 0;
                                qword_141D31DA0 = 0;
                            }
                            sub_14006C930(&v48);
                            if ( v48 > 0x7FFFFFFFFFFE795ELL )
                            v65 = 0x7FFFFFFFFFFFFFFFLL;
                            else
                            v65 = v48 + 100000;
                            v8 = &v65;
                        LABEL_45:
                            sleep_do(v8);
                        }
                        else
                        {
                            SLEEP_MS(1);
                        }
                    }
                }
                else
                {
                    SLEEP_MS(1);
                }
            }
        }
        else
        {
            SLEEP_MS(1);
        }
    }
}
