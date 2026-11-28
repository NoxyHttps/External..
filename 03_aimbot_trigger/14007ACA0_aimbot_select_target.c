/* aimbot_select_target @ 0x14007ACA0  size 0x11FA */
__int64 __fastcall aimbot_select_target(__int64 a1, __int64 a2, __int64 a3)
{
    _QWORD * v3;
    __int64 v4;
    __int64 v5;
    float v6;
    __int64 v7;
    __int64 i;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v13;
    _QWORD * v14;
    __int64 v15;
    __int64 v16;
    float v17;
    float v18;
    __int64 v19;
    __int64 v20;
    int v21;
    float v22;
    float v23;
    float v24;
    unsigned __int64 v25;
    __int64 v26;
    float v27;
    float v28;
    float v29;
    float v30;
    float v31;
    char * v32;
    float * v33;
    __int64 v34;
    float v35;
    float v36;
    float v37;
    float v38;
    float v39;
    float v40;
    _QWORD * v41;
    __int128 * v42;
    __int64 v43;
    _QWORD * v44;
    _QWORD * v45;
    __int64 v46;
    __int64 v47;
    _QWORD * v48;
    char * v49;
    char * v50;
    _BYTE * v51;
    int v52[4]; /* BYREF */
    __int64 v53;
    void * v54;
    _QWORD * v55;
    __int64 v56;
    __int64 v57;
    __int64 v58;
    __int64 v59; /* BYREF */
    float v60;
    __int64 v61; /* BYREF */
    float v62;
    _QWORD * v63;
    __int64 v64;
    __int64 v65; /* BYREF */
    __int128 v66; /* BYREF */
    __int64 v67;
    __int64 v68;
    __int128 v69; /* BYREF */
    __int64 v70;
    __int64 v71;
    __int64 v72;
    __int64 v73;
    int v74;
    LPVOID v75[2]; /* BYREF */
    __int128 v76; /* BYREF */
    __int64 v77;
    __int64 v78;
    __int64 v79;
    __int64 v80;
    __int64 v81;
    char v82;
    __int128 v83; /* BYREF */
    __int64 v84;
    __int64 v85;
    int v86;
    int v87;
    char v88; /* BYREF */
    char v89; /* BYREF */
    _BYTE v90[16]; /* BYREF */
    __int64 v91; /* BYREF */
    __int128 v92; /* BYREF */
    __int64 v93;
    _QWORD * v94; /* BYREF */
    LPVOID lpMem[2]; /* BYREF */
    __int64 v96;
    __int128 v97; /* BYREF */
    __int64 v98;
    unsigned __int64 v99; /* BYREF */
    __int64 v100; /* BYREF */
    __int64 v101; /* BYREF */
    __int128 v102; /* BYREF */
    __int64 v103;
    __int64 v104;
    __int128 v105; /* BYREF */
    __int64 v106;
    __int64 v107;
    __int64 v108;
    __int64 v109;
    __int64 v110; /* BYREF */
    LPVOID v111[2]; /* BYREF */
    __int128 v112; /* BYREF */
    __int64 v113;
    __int64 v114;
    __int64 v115;
    __int64 v116;
    __int64 v117;
    char v118;
    __int128 v119; /* BYREF */
    __int64 v120;
    __int64 v121;
    int v122;
    int v123;
    __int128 v124; /* BYREF */
    __int128 v125;
    __int128 v126;
    __int128 v127;
    __int64 v128; /* BYREF */
    char * v129[4]; /* BYREF */
    char * v130[7]; /* BYREF */
    LPVOID v131[2]; /* BYREF */
    char * v132[5]; /* BYREF */
    __int64 v133;
    char * v134[6]; /* BYREF */
    v53 = a1;
    v58 = a2;
    v57 = a3;
    v111[0] = v3;
    LODWORD(v110) = 1065353216;
    sub_14006BAA0((__int64)&v128);
    v54 = &g_player_list_mtx;
    LOCK(g_player_list_mtx);
    sub_14007E660(
    &v97,
    g_player_list,
    0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)&g_player_list + 1) - g_player_list) >> 3));
    entry_copy((__int64)&v128, (__int64)&g_local_entry);
    UNLOCK(g_player_list_mtx);
    if ( byte_141D31CD8 )
    {
        if ( qword_141D31CD0 )
        {
            v4 = *((_QWORD *)&v97 + 1);
            v5 = v97;
            if ( (_QWORD)v97 != *((_QWORD *)&v97 + 1) )
            {
                while ( *(_QWORD *)v5 != qword_141D31CD0 )
                {
                    v5 += 216;
                    if ( v5 == *((_QWORD *)&v97 + 1) )
                    goto LABEL_8;
                }
                if ( *(_QWORD *)v5 != v128
                && (!cfg_aimbot_teamcheck || (v11 = *(_QWORD *)(v5 + 152)) == 0 || v11 != v133)
                && (!cfg_aimbot_knock_check || !*(_QWORD *)(v5 + 80) || !is_knocked((__int64 *)v5))
                && (!cfg_aimbot_health_check_enabled || *(float *)(v5 + 160) >= cfg_aimbot_min_health)
                && (!byte_141D31CCC || !v128 || *(float *)&dword_141B79054 >= dist_to_local(v5, (__int64)&v128)) )
                {
                    sub_140070D30(v53, v5);
                    sub_14006C670((void **)&v97);
                    return v53;
                }
            }
        }
    }
LABEL_8:
    v6 = 3.4028235e38;
    v7 = *((_QWORD *)&v97 + 1);
    for ( i = v97; i != v7; i += 216 )
    {
        if ( *(_QWORD *)i )
        {
            if ( *(_QWORD *)i != v128
            && (!cfg_aimbot_teamcheck || (v9 = *(_QWORD *)(i + 152)) == 0 || v9 != v133)
            && !sub_1400697B0(v4, (_QWORD *)(i + 8))
            && (!cfg_aimbot_knock_check || !*(_QWORD *)(i + 80) || !is_knocked((__int64 *)i))
            && (!cfg_aimbot_health_check_enabled || cfg_aimbot_min_health <= *(float *)(i + 160)) )
            {
                if ( !byte_141D31CCC )
                goto LABEL_24;
                if ( !v128 )
                goto LABEL_25;
                if ( dist_to_local(i, (__int64)&v128) <= *(float *)&dword_141B79054 )
                {
                LABEL_24:
                    if ( !v128 || dist_to_local(i, (__int64)&v128) != 3.4028235e38 )
                    {
                    LABEL_25:
                        if ( target_part_screen_pos((_QWORD *)i, v58, v57, v10, v52, (__int64)&v91) && v6 > *(float *)v52 )
                        {
                            v6 = *(float *)v52;
                            entry_copy((__int64)&v101, i);
                        }
                    }
                }
            }
        }
    }
    *(_OWORD *)lpMem = 0;
    v54 = &g_player_list2_mtx;
    LOCK(g_player_list2_mtx);
    sub_14007E030(lpMem);
    UNLOCK(g_player_list2_mtx);
    v14 = lpMem[0];
    v63 = lpMem[1];
    while ( 1 )
    {
        v94 = v14;
        if ( v14 == v63 )
        break;
        if ( *((_BYTE *)v14 + 64) )
        {
            v15 = v14[9];
            v64 = v14[10];
            while ( 1 )
            {
                v56 = v15;
                if ( v15 == v64 )
                goto LABEL_119;
                if ( *(_BYTE *)(v15 + 352)
                && *(_QWORD *)v15
                && (!cfg_aimbot_knock_check || !is_knocked_alt((__int64 *)v15))
                && (*(float *)(v15 + 184) != 0.0 || *(float *)(v15 + 188) != 0.0 || *(float *)(v15 + 192) != 0.0) )
                {
                    break;
                }
            LABEL_117:
                v15 += 360;
            }
            if ( *(_QWORD *)(v15 + 248) )
            {
                v59 = *(_QWORD *)(v15 + 288);
                v17 = *(float *)(v15 + 296);
                v60 = v17;
                if ( *(float *)&v59 != 0.0 || *((float *)&v59 + 1) != 0.0 || v17 != 0.0 )
                {
                    sub_14007E9F0(&v92, 0, &v59);
                    v16 = v93;
                }
            }
            if ( *(_QWORD *)(v15 + 144) )
            {
                v61 = *(_QWORD *)(v15 + 184);
                v18 = *(float *)(v15 + 192);
                v62 = v18;
                if ( *(float *)&v61 != 0.0 || *((float *)&v61 + 1) != 0.0 || v18 != 0.0 )
                {
                    v19 = *((_QWORD *)&v92 + 1);
                    if ( *((_QWORD *)&v92 + 1) != v16 )
                    {
                        **((_QWORD **)&v92 + 1) = v61;
                        *(float *)(v19 + 8) = v18;
                        v20 = *((_QWORD *)&v92 + 1) + 12LL;
                        *((_QWORD *)&v92 + 1) += 12LL;
                    LABEL_70:
                        if ( (_QWORD)v92 == v20 )
                        goto LABEL_116;
                        if ( cfg_aimbot_target_part - 1 < (int)(-1431655765 * ((v20 - (__int64)v92) >> 2)) )
                        v21 = cfg_aimbot_target_part - 1;
                        v22 = *(float *)(v92 + 12LL * v21);
                        v23 = *(float *)(v92 + 12LL * v21 + 4);
                        v24 = *(float *)(v92 + 12LL * v21 + 8);
                        if ( v22 == 0.0 && v23 == 0.0 && v24 == 0.0 )
                        goto LABEL_116;
                        v25 = *(_QWORD *)v15;
                        v99 = v25;
                        v26 = *(_QWORD *)(qword_141D2B108
                        + 16
                        * (qword_141D2B120
                        & HASH)
                        + 8);
                        if ( v26 == qword_141D2B0F8 )
                        {
                        LABEL_79:
                        }
                        else
                        {
                            while ( v25 != *(_QWORD *)(v26 + 16) )
                            {
                                if ( v26 == *(_QWORD *)(qword_141D2B108
                                + 16
                                * (qword_141D2B120
                                & HASH)) )
                                goto LABEL_79;
                                v26 = *(_QWORD *)(v26 + 8);
                            }
                        }
                        if ( !v26 || v26 == qword_141D2B0F8 )
                        {
                            v32 = &v89;
                        }
                        else
                        {
                            v27 = *(float *)(v26 + 24);
                            v28 = *(float *)(v26 + 28);
                            v29 = *(float *)(v26 + 32);
                            v30 = (float)((float)((float)(v23 - v28) * (float)(v23 - v28))
                            + (float)((float)(v22 - v27) * (float)(v22 - v27)))
                            + (float)((float)(v24 - v29) * (float)(v24 - v29));
                            if ( v30 < 0.0 )
                            v31 = sub_140298930(v26);
                            else
                            v31 = fsqrt(v30);
                            if ( v31 < 0.0099999998 )
                            {
                                v22 = v27;
                                v23 = v28;
                                v24 = v29;
                            LABEL_90:
                                RPM(g_visualengine + 2832 /* VisualEngine FOV */, &v91, 8);
                                RPM(g_visualengine + 432 /* VisualEngine camera FOV block */, &v124, 64);
                                v35 = (float)((float)((float)(v23 * *((float *)&v127 + 1)) + (float)(v22 * *(float *)&v127))
                                + (float)(v24 * *((float *)&v127 + 2)))
                                + (float)(*((float *)&v127 + 3) * 1.0);
                                if ( v35 >= 0.1 )
                                {
                                    v36 = *((float *)&v91 + 1) * 0.5;
                                    v37 = (float)((float)((float)(*(float *)&v91 * 0.5)
                                    * (float)((float)((float)((float)((float)(v23 * *((float *)&v124 + 1))
                                    + (float)(v22 * *(float *)&v124))
                                    + (float)(v24 * *((float *)&v124 + 2)))
                                    + (float)(*((float *)&v124 + 3) * 1.0))
                                    / v35))
                                    + (float)(*(float *)&v91 * 0.5))
                                    + *(float *)&dword_141D31E24;
                                    if ( v37 >= 0.0 )
                                    {
                                        v38 = (float)(v36
                                        - (float)((float)(*((float *)&v91 + 1) * 0.5)
                                        * (float)((float)((float)((float)((float)(v23 * *((float *)&v125 + 1))
                                        + (float)(v22 * *(float *)&v125))
                                        + (float)(v24 * *((float *)&v125 + 2)))
                                        + (float)(*((float *)&v125 + 3) * 1.0))
                                        / v35)))
                                        + *(float *)&dword_141D31E20;
                                        if ( v38 >= 0.0 && v37 <= *(float *)&v91 && v38 <= *((float *)&v91 + 1) )
                                        {
                                            v39 = (float)((float)(v38 - v36) * (float)(v38 - v36))
                                            + (float)((float)(v37 - (float)(*(float *)&v91 * 0.5))
                                            * (float)(v37 - (float)(*(float *)&v91 * 0.5)));
                                            v40 = v39 < 0.0 ? sub_140298930(v34) : fsqrt(v39);
                                            if ( (!cfg_aimbot_use_fov || v40 <= cfg_aimbot_fov) && v6 > v40 )
                                            {
                                                v6 = v40;
                                                *(float *)v52 = v40;
                                                v75[0] = v41;
                                                entry_assign(&v101, &v65);
                                                v101 = *(_QWORD *)v15;
                                                v42 = (__int128 *)(v15 + 8);
                                                if ( &v102 != (__int128 *)(v15 + 8) )
                                                {
                                                    v43 = v15 + 8;
                                                    if ( *(_QWORD *)(v15 + 32) > 0xFu )
                                                    v43 = *(_QWORD *)v42;
                                                    sub_140017C10((unsigned __int64 *)&v102, v43, *(_QWORD *)(v15 + 24));
                                                }
                                                if ( &v105 != v42 )
                                                {
                                                    if ( *(_QWORD *)(v15 + 32) > 0xFu )
                                                    v42 = *(__int128 **)v42;
                                                    sub_140017C10((unsigned __int64 *)&v105, (__int64)v42, *(_QWORD *)(v15 + 24));
                                                }
                                                sub_140070A20(&v110);
                                                v44 = *(_QWORD **)(v15 + 88);
                                                v45 = (_QWORD *)*v44;
                                                v54 = v44;
                                                while ( 1 )
                                                {
                                                    v55 = v45;
                                                    if ( v45 == v44 )
                                                    break;
                                                    v46 = v45[6];
                                                    if ( v46 )
                                                    {
                                                        RPM(v46 + 392 /* Player.Character */, &v100, 8);
                                                        if ( v100 )
                                                        {
                                                            v47 = v45[6];
                                                            *(_QWORD *)(*(_QWORD *)sub_14006F870(&v110, (__int64)v90, v45 + 2) + 48LL) = v47;
                                                        }
                                                        v45 = (_QWORD *)*v45;
                                                    }
                                                    else
                                                    {
                                                        v45 = (_QWORD *)*v45;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            LABEL_116:
                                sub_14007E8D0(&v92);
                                goto LABEL_117;
                            }
                            v32 = &v88;
                        }
                        v33 = *(float **)sub_14007E370(v26, v32, &v99);
                        v33[6] = v22;
                        v33[7] = v23;
                        v33[8] = v24;
                        goto LABEL_90;
                    }
                    sub_14007E9F0(&v92, *((_QWORD *)&v92 + 1), &v61);
                }
            }
            v20 = *((_QWORD *)&v92 + 1);
            goto LABEL_70;
        }
    LABEL_119:
        v14 += 12;
    }
    if ( g_silent_target )
    {
        if ( v101 != g_silent_target )
        {
            v48 = (_QWORD *)v97;
            if ( (_QWORD)v97 != *((_QWORD *)&v97 + 1) )
            {
                while ( *v48 != g_silent_target )
                {
                    v48 += 27;
                    if ( v48 == *((_QWORD **)&v97 + 1) )
                    goto LABEL_130;
                }
                if ( target_part_screen_pos(v48, v58, v57, v13, v52, (__int64)&v94) && (!v101 || (float)(v6 * 1.3) > *(float *)v52) )
                entry_copy((__int64)&v101, (__int64)v48);
            }
        }
    }
LABEL_130:
    sub_140070EA0(v53, (__int64)&v101);
    v49 = (char *)lpMem[0];
    if ( lpMem[0] )
    {
        v50 = (char *)lpMem[1];
        if ( lpMem[0] != lpMem[1] )
        {
            do
            {
                sub_140073490((void **)v49 + 9);
                v49 += 96;
            }
            while ( v49 != v50 );
            v49 = (char *)lpMem[0];
        }
        if ( (unsigned __int64)(32 * ((v96 - (__int64)v49) >> 5)) < 0x1000 )
        {
            v51 = v49;
        }
        else
        {
            v51 = *((_BYTE **)v49 - 1);
            if ( (unsigned __int64)(v49 - v51 - 8) > 0x1F )
            __fastfail(5u);
        }
        heap_free(v51);
        *(_OWORD *)lpMem = 0;
    }
    sub_14006C670((void **)&v97);
    return v53;
}
