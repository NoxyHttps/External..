/* aimbot_thread @ 0x14007C100  size 0x1D84 */
void __noreturn aimbot_thread()
{
    _QWORD * v0;
    _QWORD * v1;
    __int64 v2;
    __int64 v3;
    _QWORD * v4;
    char v5;
    _QWORD * v6;
    __int64 k;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    _QWORD * v11;
    char ** v12;
    char * v13;
    _QWORD * v14;
    _QWORD * v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    void * v20;
    _QWORD * v21;
    _QWORD * v22;
    __int64 v23;
    _QWORD * v24;
    __int64 v25;
    _QWORD * v26;
    _QWORD * v27;
    _QWORD * v28;
    __int64 v29;
    char * v30;
    __int64 v31;
    char * v32;
    __int64 v33;
    _QWORD * v34;
    _QWORD * i;
    __int64 v36;
    _QWORD * v37;
    _QWORD * v38;
    _QWORD * j;
    __int64 v40;
    _QWORD * v41;
    _QWORD * v42;
    unsigned __int64 v43;
    __int64 v44;
    _QWORD * v45;
    _QWORD * v46;
    int v47;
    __int64 * v48;
    __int64 * v49;
    void * v50;
    int v51; /* BYREF */
    int v52;
    __int16 v53;
    __int64 v54; /* BYREF */
    __int64 v55; /* BYREF */
    __int64 v56; /* BYREF */
    __int64 v57; /* BYREF */
    __int128 v58; /* BYREF */
    __int64 v59;
    __int64 v60;
    __int128 v61; /* BYREF */
    __int64 v62;
    __int64 v63;
    __int64 v64;
    __int64 v65;
    int v66;
    LPVOID v67[2]; /* BYREF */
    __int128 v68; /* BYREF */
    __int64 v69;
    __int64 v70;
    __int64 v71;
    __int64 v72;
    __int64 v73;
    char v74;
    __int128 v75; /* BYREF */
    __int64 v76;
    __int64 v77;
    int v78;
    int v79;
    char v80; /* BYREF */
    char v81; /* BYREF */
    _BYTE v82[16]; /* BYREF */
    _BYTE v83[8]; /* BYREF */
    char * v84; /* BYREF */
    char * v85; /* BYREF */
    LPVOID v86; /* BYREF */
    char * v87; /* BYREF */
    char * v88; /* BYREF */
    char * v89; /* BYREF */
    __int128 v90; /* BYREF */
    __int64 v91;
    __int64 v92;
    __int128 v93; /* BYREF */
    __int64 v94;
    __int64 v95;
    __int64 v96;
    __int64 v97;
    int v98; /* BYREF */
    LPVOID v99; /* BYREF */
    __int64 v100;
    __int128 v101; /* BYREF */
    __int64 v102;
    __int64 v103;
    __int64 v104;
    __int64 v105;
    __int64 v106;
    char v107;
    __int128 v108; /* BYREF */
    __int64 v109;
    __int64 v110;
    int v111;
    int v112;
    __int64 v113; /* BYREF */
    __int128 v114; /* BYREF */
    __int64 v115;
    __int128 v116; /* BYREF */
    __int64 v117;
    _QWORD v118[2]; /* BYREF */
    _BYTE v119[8]; /* BYREF */
    __int64 v120; /* BYREF */
    char * v121[4]; /* BYREF */
    char * v122[4]; /* BYREF */
    __int64 v123;
    __int64 v124;
    __int64 v125; /* BYREF */
    LPVOID v126[2]; /* BYREF */
    char * v127[5]; /* BYREF */
    __int64 v128;
    __int64 v129;
    char v130;
    char * v131[4]; /* BYREF */
    int v132;
    int v133;
    __int64 v134; /* BYREF */
    char * v135[4]; /* BYREF */
    char * v136[6]; /* BYREF */
    _BYTE v137[8]; /* BYREF */
    LPVOID v138[2]; /* BYREF */
    char * v139[7]; /* BYREF */
    char v140;
    char * v141[4]; /* BYREF */
    int v142;
    int v143;
    _BYTE v144[64]; /* BYREF */
    v51 = cfg_aimbot_keybind;
    v52 = cfg_aimbot_activation_mode;
    while ( 1 )
    {
        while ( 1 )
        {
            while ( 1 )
            {
                while ( !cfg_aimbot_enabled )
                {
                    v99 = v0;
                    entry_assign((__int64)&g_sticky_target, (__int64)&v89);
                    v99 = v1;
                    entry_assign((__int64)&g_silent_target, (__int64)&v89);
                    entry_free(&v89);
                    Sleep(1u);
                }
                v51 = cfg_aimbot_keybind;
                v52 = cfg_aimbot_activation_mode;
                if ( (unsigned __int8)bind_active(&v51) )
                break;
                entry_assign((__int64)&g_sticky_target, (__int64)&v89);
                entry_free(&v89);
                entry_assign((__int64)&g_aim_target, (__int64)&v89);
                entry_free(&v89);
                entry_assign((__int64)&g_silent_target, (__int64)&v89);
                entry_free(&v89);
                Sleep(1u);
            }
            sub_1401323B0(v2, v144);
            sub_140132360(v3, v119);
            if ( byte_141D31CD8 && qword_141D31CD0 )
            {
                lock_players(&v54, (__int64)&g_player_list_mtx);
                v4 = (_QWORD *)g_player_list;
                if ( (_QWORD)g_player_list != *((_QWORD *)&g_player_list + 1) )
                {
                    while ( *v4 != qword_141D31CD0 )
                    {
                        v4 += 27;
                        if ( v4 == *((_QWORD **)&g_player_list + 1) )
                        goto LABEL_13;
                    }
                    entry_copy((__int64)&v89, (__int64)v4);
                }
            LABEL_13:
                mtx_unlock(v54);
                if ( v89 && sub_14007C010((__int64)&v89, 1) )
                entry_copy((__int64)&v134, (__int64)&v89);
                entry_free(&v89);
            }
            if ( v134 )
            goto LABEL_89;
            if ( cfg_aimbot_sticky_aim && g_sticky_target )
            break;
        LABEL_84:
            v25 = aimbot_select_target((__int64)v83, (__int64)v144, (__int64)v119);
            entry_assign((__int64)&v134, v25);
            if ( cfg_aimbot_sticky_aim )
            {
                if ( !v134 )
                goto LABEL_88;
                entry_copy((__int64)&g_sticky_target, (__int64)&v134);
            }
            if ( !v134 )
            {
            LABEL_88:
                v67[0] = v26;
                entry_assign((__int64)&g_aim_target, (__int64)&v57);
                v99 = v27;
                entry_assign((__int64)&g_sticky_target, (__int64)&v89);
                v99 = v28;
                entry_assign((__int64)&g_silent_target, (__int64)&v89);
                Sleep(1u);
                goto LABEL_82;
            }
        LABEL_89:
            entry_copy((__int64)&g_aim_target, (__int64)&v134);
            entry_copy((__int64)&g_silent_target, (__int64)&v134);
            v30 = (char *)sub_14006B060(v29, 1u);
            v31 = v114;
            v32 = v30;
            if ( *((_QWORD *)&v114 + 1) )
            {
                sub_14029AF70(v30, v114, -(__int64)v114);
                v32 = v30 + 8;
                v33 = *((_QWORD *)&v114 + 1);
            }
            else
            {
                v33 = -(__int64)v114;
            }
            sub_14029AF70(v32, v31, v33);
            sub_14000B4C0((char **)&v114, v30, 1, 1);
            if ( g_sticky_target )
            sub_14007DF10(&v114, &g_sticky_target);
            v113 = (__int64)&g_player_list_mtx;
            if ( (unsigned int)mtx_lock(&g_player_list_mtx) )
        LABEL_143:
            assert_fail(5);
            if ( dword_141B78F9C == 0x7FFFFFFF )
            {
                dword_141B78F9C = 2147483646;
                goto LABEL_104;
            }
            v34 = *((_QWORD **)&g_player_list + 1);
            for ( i = (_QWORD *)g_player_list; i != v34; i += 27 )
            {
                if ( *i )
                sub_14007DF10(&v114, i);
            }
            UNLOCK(g_player_list_mtx);
            v113 = (__int64)&g_player_list2_mtx;
            if ( (unsigned int)mtx_lock(&g_player_list2_mtx) )
            goto LABEL_143;
            if ( dword_141B78FFC == 0x7FFFFFFF )
            {
                dword_141B78FFC = 2147483646;
            LABEL_104:
                assert_fail(6);
            }
            v36 = qword_141D2AE18;
            v37 = qword_141D2AE10;
            if ( qword_141D2AE10 != (LPVOID)qword_141D2AE18 )
            {
                do
                {
                    v38 = (_QWORD *)v37[10];
                    for ( j = (_QWORD *)v37[9]; j != v38; j += 45 )
                    {
                        if ( *j )
                        sub_14007DF10(&v114, j);
                    }
                    v37 += 12;
                }
                while ( v37 != (_QWORD *)v36 );
            }
            UNLOCK(g_player_list2_mtx);
            v40 = qword_141D2B0F8;
            v41 = *(_QWORD **)qword_141D2B0F8;
            while ( v41 != (_QWORD *)v40 )
            {
                v42 = (_QWORD *)v114;
                if ( (_QWORD)v114 == *((_QWORD *)&v114 + 1) )
                {
                LABEL_115:
                    v43 = 2
                    * (qword_141D2B120
                    & HASH);
                    v44 = qword_141D2B108;
                    v45 = *(_QWORD **)(qword_141D2B108
                    + 16
                    * (qword_141D2B120
                    & HASH));
                    if ( *(_QWORD **)(qword_141D2B108
                    + 16
                    * (qword_141D2B120
                    & HASH)
                    + 8) == v41 )
                    {
                        if ( v45 == v41 )
                        *(_QWORD *)(qword_141D2B108
                        + 16
                        * (qword_141D2B120
                        & HASH)) = v40;
                        else
                        v40 = v41[1];
                        *(_QWORD *)(v44 + 8 * v43 + 8) = v40;
                    }
                    else if ( v45 == v41 )
                    {
                        *(_QWORD *)(qword_141D2B108
                        + 16
                        * (qword_141D2B120
                        & HASH)) = *v41;
                    }
                    v46 = (_QWORD *)*v41;
                    --qword_141D2B100;
                    *(_QWORD *)v41[1] = v46;
                    v46[1] = v41[1];
                    heap_free(v41);
                    v41 = v46;
                    v40 = qword_141D2B0F8;
                }
                else
                {
                    while ( v41[2] != *v42 )
                    {
                        if ( ++v42 == *((_QWORD **)&v114 + 1) )
                        goto LABEL_115;
                    }
                    v41 = (_QWORD *)*v41;
                }
            }
            v47 = cfg_aimbot_mode;
            if ( cfg_aimbot_mode )
            {
                if ( cfg_aimbot_mode != 1 )
                goto LABEL_130;
                aim_camera_apply();
            }
            else
            {
                aim_mouse_apply();
            }
            v47 = cfg_aimbot_mode;
        LABEL_130:
            if ( !v47 )
            {
                v48 = (__int64 *)&v80;
            LABEL_135:
                SLEEP_MS(1);
                goto LABEL_136;
            }
            if ( cfg_aimbot_smoothing || cfg_menu_performance_mode )
            {
                v48 = (__int64 *)&v81;
                goto LABEL_135;
            }
        LABEL_136:
            if ( (_QWORD)v114 )
            {
                if ( (unsigned __int64)(8 * ((v115 - (__int64)v114) >> 3)) < 0x1000 )
                {
                    v50 = (void *)v114;
                }
                else
                {
                    v50 = *(void **)(v114 - 8);
                    if ( (unsigned __int64)(v114 - (_QWORD)v50 - 8) > 0x1F )
                    __fastfail(5u);
                }
                heap_free(v50);
            }
        LABEL_82:
        }
        lock_players(&v55, (__int64)&g_player_list_mtx);
        v6 = (_QWORD *)g_player_list;
        if ( (_QWORD)g_player_list != *((_QWORD *)&g_player_list + 1) )
        {
            while ( *v6 != g_sticky_target )
            {
                v6 += 27;
                if ( v6 == *((_QWORD **)&g_player_list + 1) )
                goto LABEL_25;
            }
            entry_copy((__int64)&v120, (__int64)v6);
        }
    LABEL_25:
        mtx_unlock(v55);
        if ( v5 )
        goto LABEL_80;
        sub_14006CA20((__int64)&v116);
        lock_players(&v56, (__int64)&g_player_list2_mtx);
        sub_14007E030(&v116);
        mtx_unlock(v56);
        v8 = *((_QWORD *)&v116 + 1);
        for ( k = v116; ; k += 96 )
        {
            if ( k == v8 )
            goto LABEL_53;
            if ( *(_BYTE *)(k + 64) )
            {
                v9 = *(_QWORD *)(k + 72);
                v10 = *(_QWORD *)(k + 80);
                if ( v9 != v10 )
                break;
            }
        LABEL_60:
            ;
        }
        while ( !*(_BYTE *)(v9 + 352)
        || *(_QWORD *)v9 != g_sticky_target
        || cfg_aimbot_knock_check && is_knocked_alt((__int64 *)v9)
        || *(float *)(v9 + 184) == 0.0 && *(float *)(v9 + 188) == 0.0 && *(float *)(v9 + 192) == 0.0 )
        {
            v9 += 360;
            if ( v9 == v10 )
            goto LABEL_60;
        }
        v99 = v11;
        entry_assign((__int64)&v120, (__int64)&v89);
        v120 = *(_QWORD *)v9;
        v12 = (char **)(v9 + 8);
        if ( v121 != (char **)(v9 + 8) )
        {
            v13 = (char *)(v9 + 8);
            if ( *(_QWORD *)(v9 + 32) > 0xFu )
            v13 = *v12;
            sub_140017C10((unsigned __int64 *)v121, (__int64)v13, *(_QWORD *)(v9 + 24));
        }
        if ( v122 != v12 )
        {
            if ( *(_QWORD *)(v9 + 32) > 0xFu )
            v12 = (char **)*v12;
            sub_140017C10((unsigned __int64 *)v122, (__int64)v12, *(_QWORD *)(v9 + 24));
        }
        v14 = *(_QWORD **)(v9 + 88);
        v15 = (_QWORD *)*v14;
        v113 = (__int64)v14;
        while ( 1 )
        {
            if ( v15 == v14 )
            break;
            v16 = v15[6];
            if ( v16 )
            {
                RPM(v16 + 392 /* Player.Character */, v118, 8);
                if ( v118[0] )
                {
                    v17 = v15[6];
                    *(_QWORD *)(*(_QWORD *)sub_14006F870(&v125, (__int64)v82, v15 + 2) + 48LL) = v17;
                }
                v15 = (_QWORD *)*v15;
            }
            else
            {
                v15 = (_QWORD *)*v15;
            }
        }
    LABEL_53:
        v18 = v116;
        if ( (_QWORD)v116 )
        {
            v19 = *((_QWORD *)&v116 + 1);
            if ( (_QWORD)v116 != *((_QWORD *)&v116 + 1) )
            {
                do
                {
                    sub_140073490((void **)(v18 + 72));
                    v18 += 96;
                }
                while ( v18 != v19 );
            }
            if ( (unsigned __int64)(32 * ((v117 - (__int64)v116) >> 5)) < 0x1000 )
            {
                v20 = (void *)v116;
            }
            else
            {
                v20 = *(void **)(v116 - 8);
                if ( (unsigned __int64)(v116 - (_QWORD)v20 - 8) > 0x1F )
                __fastfail(5u);
            }
            heap_free(v20);
        }
        if ( v5 )
        {
        LABEL_80:
            if ( v124 )
            {
                if ( !v120 )
                goto LABEL_81;
                v23 = g_local_entry;
                if ( v120 == g_local_entry || cfg_aimbot_teamcheck && v128 && v128 == qword_141D326B8 )
                goto LABEL_81;
                if ( sub_140076910(v121) )
                goto LABEL_81;
                if ( cfg_aimbot_knock_check )
                {
                    if ( is_knocked(&v120) )
                    goto LABEL_81;
                    v23 = g_local_entry;
                }
                if ( cfg_aimbot_health_check_enabled && cfg_aimbot_min_health > *(float *)&v129
                || byte_141D31CCC
                && v23
                && dist_to_local((__int64)&v120, (__int64)&g_local_entry) > *(float *)&dword_141B79054 )
                {
                LABEL_81:
                    entry_copy((__int64)&g_sticky_target, (__int64)&v120);
                    v99 = v24;
                    entry_assign((__int64)&g_aim_target, (__int64)&v89);
                    Sleep(1u);
                    goto LABEL_82;
                }
            }
            entry_copy((__int64)&v134, (__int64)&v120);
            entry_copy((__int64)&g_sticky_target, (__int64)&v120);
            if ( v134 )
            goto LABEL_89;
            goto LABEL_84;
        }
        v99 = v21;
        entry_assign((__int64)&g_sticky_target, (__int64)&v89);
        v99 = v22;
        entry_assign((__int64)&g_aim_target, (__int64)&v89);
        Sleep(1u);
    }
}
