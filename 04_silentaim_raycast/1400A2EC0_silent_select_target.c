/* silent_select_target @ 0x1400A2EC0  size 0x15F4 */
__int64 __fastcall silent_select_target(__int64 a1)
{
    __int64 v1;
    char v2;
    unsigned int v3;
    HWND v4;
    LONG x; // eax
    char v6;
    char v7;
    _QWORD * v8;
    _QWORD * v9;
    __int64 * i;
    __int64 * v11;
    __int64 v12;
    float v13;
    float v14;
    float v15;
    float v16;
    float v17;
    __int64 * v18;
    __int64 v19;
    __int64 v20;
    float v21;
    float v22;
    __int64 v23;
    __int64 v24;
    __int64 v25;
    __int64 v26;
    signed int v27; // r13d
    float v28;
    float v29;
    unsigned __int64 v30;
    float v31;
    unsigned __int64 v32;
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
    signed int v44; // eax
    __int64 v45;
    float v46;
    float v47;
    float v48;
    _QWORD * v49;
    _QWORD * v50;
    __int64 v51;
    __int64 v52;
    float * v53;
    __m128 v54;
    float v55;
    float v56;
    float v57;
    float v58;
    float v59;
    float v60;
    char ** v61;
    char * v62;
    _QWORD * v63;
    _QWORD * v64;
    __int64 v65;
    __int64 v66;
    __int64 * v67;
    __int64 * v68;
    char * v69;
    char * v70;
    _BYTE * v71;
    __int64 v72;
    _QWORD * v73;
    char v75;
    float v76;
    float v77;
    float v78; /* BYREF */
    float y;
    _QWORD * v80;
    __int64 v81;
    _QWORD * v82;
    __int64 v83;
    unsigned __int64 v84; /* BYREF */
    float v85;
    __int64 v86;
    __int64 v87; /* BYREF */
    float v88;
    __int64 v89; /* BYREF */
    float v90;
    _QWORD * v91;
    __int64 v92;
    char v93[16]; /* BYREF */
    char v94[16]; /* BYREF */
    __int64 v95; /* BYREF */
    void * v96; /* BYREF */
    float v97;
    _QWORD * v98; /* BYREF */
    struct tagPOINT Point; // [rsp+108h] [rbp-5F0h] BYREF
    __int128 v100; /* BYREF */
    __int64 v101;
    __int128 v102; /* BYREF */
    __int128 v103;
    __int128 v104;
    __int128 v105;
    __int64 v106; /* BYREF */
    struct tagPOINT v107; // [rsp+178h] [rbp-580h] BYREF
    LPVOID lpMem[2]; /* BYREF */
    __int64 v109;
    struct tagRECT Rect; // [rsp+198h] [rbp-560h] BYREF
    __int128 v111; /* BYREF */
    __int64 v112;
    __int64 v113; /* BYREF */
    __int128 v114; /* BYREF */
    __int64 v115;
    __int64 v116;
    __int128 v117; /* BYREF */
    __int64 v118;
    __int64 v119;
    __int64 v120;
    __int64 v121;
    int v122;
    LPVOID v123[2]; /* BYREF */
    __int128 v124; /* BYREF */
    __int64 v125;
    __int64 v126;
    __int64 v127;
    __int64 v128;
    __int64 v129;
    char v130;
    __int128 v131; /* BYREF */
    __int64 v132;
    __int64 v133;
    int v134;
    int v135;
    __int64 v136; /* BYREF */
    __int128 v137; /* BYREF */
    __int64 v138;
    __int64 v139;
    __int128 v140; /* BYREF */
    __int64 v141;
    __int64 v142;
    __int64 v143;
    __int64 v144;
    int v145;
    LPVOID v146[2]; /* BYREF */
    __int128 v147; /* BYREF */
    __int64 v148;
    __int64 v149;
    __int64 v150;
    __int64 v151;
    __int64 v152;
    char v153;
    __int128 v154; /* BYREF */
    __int64 v155;
    __int64 v156;
    int v157;
    int v158;
    __int64 v159; /* BYREF */
    char * v160[4]; /* BYREF */
    char * v161[4]; /* BYREF */
    char v162;
    __int64 v163;
    __int64 v164; /* BYREF */
    LPVOID v165; /* BYREF */
    char * v166[7]; /* BYREF */
    char v167;
    char * v168; /* BYREF */
    __int64 v169; /* BYREF */
    char * v170; /* BYREF */
    char * v171; /* BYREF */
    __int64 v172; /* BYREF */
    LPVOID v173; /* BYREF */
    char * v174; /* BYREF */
    char * v175; /* BYREF */
    __int64 v176; /* BYREF */
    char * v177; /* BYREF */
    char * v178; /* BYREF */
    LPVOID v179; /* BYREF */
    char * v180; /* BYREF */
    char * v181; /* BYREF */
    v1 = a1;
    v83 = a1;
    v86 = a1;
    if ( !g_visualengine || !g_datamodel )
    {
        *(_QWORD *)a1 = 0;
        *(_OWORD *)(a1 + 8) = 0;
        *(_QWORD *)(a1 + 24) = 0;
        *(_QWORD *)(a1 + 32) = 15;
        *(_BYTE *)(a1 + 8) = 0;
        *(_OWORD *)(a1 + 40) = 0;
        *(_QWORD *)(a1 + 56) = 0;
        *(_QWORD *)(a1 + 64) = 15;
        *(_BYTE *)(a1 + 40) = 0;
        *(_QWORD *)(a1 + 72) = 0;
        *(_QWORD *)(a1 + 80) = 0;
        v72 = a1 + 88;
        v96 = (void *)(a1 + 88);
        *(_DWORD *)(a1 + 88) = 0;
        *(_QWORD *)(a1 + 96) = 0;
        *(_QWORD *)(a1 + 104) = 0;
        *(_QWORD *)(v72 + 8) = v73;
        *(_QWORD *)(v72 + 24) = 0;
        *(_QWORD *)(v72 + 32) = 0;
        *(_QWORD *)(v72 + 40) = 0;
        *(_QWORD *)(v72 + 48) = 7;
        *(_QWORD *)(v72 + 56) = 8;
        *(_DWORD *)v72 = 1065353216;
        *(_QWORD *)(v1 + 152) = 0;
        *(_QWORD *)(v1 + 160) = 0;
        *(_BYTE *)(v1 + 168) = 0;
        *(_OWORD *)(v1 + 176) = 0;
        *(_QWORD *)(v1 + 192) = 0;
        *(_QWORD *)(v1 + 200) = 15;
        *(_BYTE *)(v1 + 176) = 0;
        *(_DWORD *)(v1 + 208) = 0;
        *(_DWORD *)(v1 + 212) = -1;
        return v1;
    }
    v2 = cfg_silentaim_priorities;
    v3 = (unsigned int)cfg_silentaim_priorities >> 1;
    RPM(g_visualengine + 432 /* VisualEngine camera FOV block */, &v102, 64);
    v4 = (HWND)roblox_hwnd();
    RPM(g_visualengine + 2832 /* VisualEngine FOV */, &v95, 8);
    if ( v4 )
    {
        Rect = 0;
        if ( GetClientRect(v4, &Rect) )
        {
            *(float *)&v95 = (float)(Rect.right - Rect.left);
            *((float *)&v95 + 1) = (float)(Rect.bottom - Rect.top);
            Point = 0;
            GetCursorPos(&Point);
            v107 = Point;
        LABEL_7:
            ScreenToClient(v4, &v107);
            x = v107.x;
            goto LABEL_8;
        }
    }
    Point = 0;
    GetCursorPos(&Point);
    x = Point.x;
    v107 = Point;
    if ( v4 )
    goto LABEL_7;
LABEL_8:
    v78 = (float)x;
    y = (float)v107.y;
    v6 = byte_141D31CD8 && qword_141D31CD0 == qword_141D2B138;
    sub_14006BAA0((__int64)&v176);
    v96 = &g_player_list_mtx;
    LOCK(g_player_list_mtx);
    v7 = v2 & 1;
    v75 = v3 & 1;
    sub_14007E660(
    (__int64 *)&v111,
    g_player_list,
    0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)&g_player_list + 1) - g_player_list) >> 3));
    entry_copy((__int64)&v176, (__int64)&g_local_entry);
    UNLOCK(g_player_list_mtx);
    v146[0] = v8;
    v77 = 3.4028235e38;
    v123[0] = v9;
    v76 = 3.4028235e38;
    v11 = *((__int64 **)&v111 + 1);
    for ( i = (__int64 *)v111; i != v11; i += 27 )
    {
        if ( (!v6 || *i == qword_141D31CD0)
        && (!cfg_silentaim_knock_check || !is_knocked(i))
        && sub_1400A1250((__int64)i, &v176, v7, v6) )
        {
            v97 = 0.0;
            if ( silent_select_target_part((__int64)i, (float *)&v102, (float *)&v95, &v78, (float *)&v96) )
            {
                if ( v6 )
                {
                    entry_copy((__int64)&v136, (__int64)i);
                    break;
                }
                v13 = (float)((float)((float)(*((float *)&v105 + 1) * *((float *)&v96 + 1))
                + (float)(*(float *)&v105 * *(float *)&v96))
                + (float)(*((float *)&v105 + 2) * v97))
                + (float)(*((float *)&v105 + 3) * 1.0);
                if ( v13 >= 0.1 )
                {
                    v14 = (float)((float)((float)((float)((float)(*(float *)&v95 * 0.5)
                    * (float)((float)((float)((float)((float)(*((float *)&v102 + 1)
                    * *((float *)&v96 + 1))
                    + (float)(*(float *)&v102 * *(float *)&v96))
                    + (float)(*((float *)&v102 + 2) * v97))
                    + (float)(*((float *)&v102 + 3) * 1.0))
                    / v13))
                    + (float)(*(float *)&v95 * 0.5))
                    + *(float *)&dword_141D31E24)
                    - *(float *)&dword_141D31E24)
                    - v78;
                    v15 = (float)((float)((float)((float)(*((float *)&v95 + 1) * 0.5)
                    - (float)((float)(*((float *)&v95 + 1) * 0.5)
                    * (float)((float)((float)((float)((float)(*((float *)&v103 + 1)
                    * *((float *)&v96 + 1))
                    + (float)(*(float *)&v103 * *(float *)&v96))
                    + (float)(*((float *)&v103 + 2) * v97))
                    + (float)(*((float *)&v103 + 3) * 1.0))
                    / v13)))
                    + *(float *)&dword_141D31E20)
                    - *(float *)&dword_141D31E20)
                    - y;
                    v16 = (float)(v14 * v14) + (float)(v15 * v15);
                    v17 = v16 < 0.0 ? sub_140298930(v12) : fsqrt(v16);
                    if ( !cfg_silentaim_use_fov || v17 <= cfg_silentaim_fov )
                    {
                        if ( v75 )
                        {
                            if ( v76 > v17 )
                            {
                                v76 = v17;
                                v18 = &v113;
                            LABEL_33:
                                entry_copy((__int64)v18, (__int64)i);
                            }
                        }
                        else if ( v77 > v17 )
                        {
                            v77 = v17;
                            v18 = &v136;
                            goto LABEL_33;
                        }
                    }
                }
            }
        }
    }
    *(_OWORD *)lpMem = 0;
    v96 = &g_player_list2_mtx;
    LOCK(g_player_list2_mtx);
    sub_14007E030(lpMem);
    UNLOCK(g_player_list2_mtx);
    v82 = lpMem[0];
    v91 = lpMem[1];
    while ( v82 != v91 )
    {
        if ( *((_BYTE *)v82 + 64) )
        {
            v19 = v82[9];
            v92 = v82[10];
            while ( 1 )
            {
                v81 = v19;
                if ( v19 == v92 )
                goto LABEL_124;
                if ( *(_BYTE *)(v19 + 352)
                && *(_QWORD *)v19
                && (!cfg_silentaim_knock_check || !is_knocked_alt((__int64 *)v19))
                && (*(float *)(v19 + 184) != 0.0 || *(float *)(v19 + 188) != 0.0 || *(float *)(v19 + 192) != 0.0) )
                {
                    break;
                }
            LABEL_123:
                v19 += 360;
            }
            if ( *(_QWORD *)(v19 + 248) )
            {
                v89 = *(_QWORD *)(v19 + 288);
                v21 = *(float *)(v19 + 296);
                v90 = v21;
                if ( *(float *)&v89 != 0.0 || *((float *)&v89 + 1) != 0.0 || v21 != 0.0 )
                {
                    sub_14007E9F0((__int64 *)&v100, 0, (__int64)&v89);
                    v20 = v101;
                }
            }
            if ( *(_QWORD *)(v19 + 144) )
            {
                v87 = *(_QWORD *)(v19 + 184);
                v22 = *(float *)(v19 + 192);
                v88 = v22;
                if ( *(float *)&v87 != 0.0 || *((float *)&v87 + 1) != 0.0 || v22 != 0.0 )
                {
                    v23 = *((_QWORD *)&v100 + 1);
                    if ( *((_QWORD *)&v100 + 1) != v20 )
                    {
                        **((_QWORD **)&v100 + 1) = v87;
                        *(float *)(v23 + 8) = v22;
                        v24 = *((_QWORD *)&v100 + 1) + 12LL;
                        *((_QWORD *)&v100 + 1) += 12LL;
                    LABEL_64:
                        v25 = v100;
                        if ( (_QWORD)v100 != v24 )
                        {
                            v26 = (unsigned int)cfg_silentaim_target_part;
                            if ( (unsigned int)(cfg_silentaim_target_part - 1) > 5 )
                            {
                                v30 = 0xAAAAAAAAAAAAAAABuLL * ((v24 - (__int64)v100) >> 2);
                                v28 = *(float *)&dword_141D31E24;
                                v29 = *(float *)&dword_141D31E20;
                                if ( v30 )
                                {
                                    v31 = 3.4028235e38;
                                    v33 = *((float *)&v105 + 2);
                                    v34 = *(float *)&v95 * 0.5;
                                    v35 = *((float *)&v95 + 1) * 0.5;
                                    do
                                    {
                                        v36 = *(float *)(v25 + 12 * v32);
                                        v37 = *(float *)(v25 + 12 * v32 + 4);
                                        v38 = *(float *)(v25 + 12 * v32 + 8);
                                        v39 = (float)((float)((float)(v37 * *((float *)&v105 + 1)) + (float)(v36 * *(float *)&v105))
                                        + (float)(v38 * v33))
                                        + *((float *)&v105 + 3);
                                        if ( v39 >= 0.1 )
                                        {
                                            v40 = (float)((float)((float)((float)((float)((float)((float)((float)((float)(v37
                                            * *((float *)&v102 + 1))
                                            + (float)(v36 * *(float *)&v102))
                                            + (float)(v38 * *((float *)&v102 + 2)))
                                            + *((float *)&v102 + 3))
                                            / v39)
                                            * v34)
                                            + v34)
                                            + v28)
                                            - v28)
                                            - v78;
                                            v41 = (float)((float)((float)((float)((float)(v37 * *((float *)&v103 + 1))
                                            + (float)(v36 * *(float *)&v103))
                                            + (float)(v38 * *((float *)&v103 + 2)))
                                            + *((float *)&v103 + 3))
                                            / v39)
                                            * v35;
                                            v42 = (float)((float)((float)((float)((float)(v35 - v41) + v29) - v29) - y)
                                            * (float)((float)((float)((float)(v35 - v41) + v29) - v29) - y))
                                            + (float)(v40 * v40);
                                            v43 = v42 < 0.0 ? sub_140298930(v26) : fsqrt(v42);
                                            if ( v31 > v43 )
                                            {
                                                v31 = v43;
                                                v27 = v32;
                                            }
                                        }
                                        ++v32;
                                    }
                                    while ( v32 < v30 );
                                }
                            }
                            else
                            {
                                v27 = cfg_silentaim_target_part == 2 && 0xAAAAAAAAAAAAAAABuLL * ((v24 - (__int64)v100) >> 2) > 1;
                                v28 = *(float *)&dword_141D31E24;
                                v29 = *(float *)&dword_141D31E20;
                            }
                            if ( v27 < (int)(-1431655765 * ((v24 - v25) >> 2)) )
                            v44 = v27;
                            v45 = 3LL * v44;
                            v84 = *(_QWORD *)(v25 + 12LL * v44);
                            v46 = *(float *)&v84;
                            v85 = *(float *)(v25 + 12LL * v44 + 8);
                            v47 = *((float *)&v84 + 1);
                            v48 = v85;
                            if ( *(float *)&v84 != 0.0 || *((float *)&v84 + 1) != 0.0 || v85 != 0.0 )
                            {
                                v80 = (_QWORD *)v19;
                                if ( cfg_silentaim_enable_prediction )
                                {
                                    sub_14006BAA0((__int64)&v169);
                                    v169 = *(_QWORD *)v19;
                                    sub_140070A20(&v172);
                                    v49 = *(_QWORD **)(v19 + 88);
                                    v50 = (_QWORD *)*v49;
                                    v96 = v49;
                                    while ( 1 )
                                    {
                                        v98 = v50;
                                        if ( v50 == v49 )
                                        break;
                                        v51 = v50[6];
                                        if ( v51 )
                                        {
                                            RPM(v51 + 392 /* Player.Character */, &v106, 8);
                                            if ( v106 )
                                            {
                                                v52 = v50[6];
                                                *(_QWORD *)(*(_QWORD *)sub_14006F870(&v172, (__int64)v93, v50 + 2) + 48LL) = v52;
                                            }
                                            v50 = (_QWORD *)*v50;
                                        }
                                        else
                                        {
                                            v50 = (_QWORD *)*v50;
                                        }
                                    }
                                    v53 = (float *)sub_1400A0EC0((__int64)&Rect, (__int64)&v169, (__int64)&v84);
                                    v54 = (__m128)*(unsigned __int64 *)v53;
                                    v55 = v53[2];
                                    v28 = *(float *)&dword_141D31E24;
                                    v29 = *(float *)&dword_141D31E20;
                                    v48 = v55;
                                    v47 = _mm_shuffle_ps(v54, v54, 85).m128_f32[0];
                                    v84 = v54.m128_u64[0];
                                    v46 = v54.m128_f32[0];
                                }
                                v56 = (float)((float)((float)(*((float *)&v105 + 1) * v47) + (float)(*(float *)&v105 * v46))
                                + (float)(*((float *)&v105 + 2) * v48))
                                + (float)(*((float *)&v105 + 3) * 1.0);
                                if ( v56 >= 0.1 )
                                {
                                    v57 = (float)((float)((float)((float)((float)(*(float *)&v95 * 0.5)
                                    * (float)((float)((float)((float)((float)(*((float *)&v102 + 1)
                                    * v47)
                                    + (float)(*(float *)&v102 * v46))
                                    + (float)(*((float *)&v102 + 2) * v48))
                                    + (float)(*((float *)&v102 + 3) * 1.0))
                                    / v56))
                                    + (float)(*(float *)&v95 * 0.5))
                                    + v28)
                                    - v28)
                                    - v78;
                                    v58 = (float)((float)((float)((float)(*((float *)&v95 + 1) * 0.5)
                                    - (float)((float)(*((float *)&v95 + 1) * 0.5)
                                    * (float)((float)((float)((float)((float)(*((float *)&v103 + 1)
                                    * v47)
                                    + (float)(*(float *)&v103 * v46))
                                    + (float)(*((float *)&v103 + 2) * v48))
                                    + (float)(*((float *)&v103 + 3) * 1.0))
                                    / v56)))
                                    + v29)
                                    - v29)
                                    - y;
                                    v59 = (float)(v58 * v58) + (float)(v57 * v57);
                                    v60 = v59 < 0.0 ? sub_140298930(v45) : fsqrt(v59);
                                    if ( !cfg_silentaim_use_fov || v60 <= cfg_silentaim_fov )
                                    {
                                        *(float *)&v106 = v60;
                                        sub_14006BAA0((__int64)&v159);
                                        v159 = *(_QWORD *)v19;
                                        v61 = (char **)(v19 + 8);
                                        if ( v160 != (char **)(v19 + 8) )
                                        {
                                            v62 = (char *)(v19 + 8);
                                            if ( *(_QWORD *)(v19 + 32) > 0xFu )
                                            v62 = *v61;
                                            sub_140017C10((unsigned __int64 *)v160, (__int64)v62, *(_QWORD *)(v19 + 24));
                                        }
                                        if ( v161 != v61 )
                                        {
                                            if ( *(_QWORD *)(v19 + 32) > 0xFu )
                                            v61 = (char **)*v61;
                                            sub_140017C10((unsigned __int64 *)v161, (__int64)v61, *(_QWORD *)(v19 + 24));
                                        }
                                        sub_140070A20(&v164);
                                        v63 = *(_QWORD **)(v19 + 88);
                                        v64 = (_QWORD *)*v63;
                                        v96 = v63;
                                        while ( 1 )
                                        {
                                            v80 = v64;
                                            if ( v64 == v63 )
                                            break;
                                            v65 = v64[6];
                                            if ( v65 )
                                            {
                                                RPM(v65 + 392 /* Player.Character */, &v98, 8);
                                                if ( v98 )
                                                {
                                                    v66 = v64[6];
                                                    *(_QWORD *)(*(_QWORD *)sub_14006F870(&v164, (__int64)v94, v64 + 2) + 48LL) = v66;
                                                }
                                                v64 = (_QWORD *)*v64;
                                            }
                                            else
                                            {
                                                v64 = (_QWORD *)*v64;
                                            }
                                        }
                                        if ( v75 )
                                        {
                                            if ( v76 > v60 )
                                            {
                                                v76 = v60;
                                                v67 = &v113;
                                                goto LABEL_120;
                                            }
                                        }
                                        else if ( v77 > v60 )
                                        {
                                            v77 = v60;
                                            v67 = &v136;
                                        LABEL_120:
                                            entry_copy((__int64)v67, (__int64)&v159);
                                        }
                                    }
                                }
                            }
                        }
                        sub_14007E8D0((char **)&v100);
                        goto LABEL_123;
                    }
                    sub_14007E9F0((__int64 *)&v100, *((__int64 *)&v100 + 1), (__int64)&v87);
                }
            }
            v24 = *((_QWORD *)&v100 + 1);
            goto LABEL_64;
        }
    LABEL_124:
        v82 += 12;
    }
    if ( !v75 || (v68 = &v113, !v113) )
    v68 = &v136;
    v1 = v83;
    sub_140070D30(v83, (__int64)v68);
    v69 = (char *)lpMem[0];
    if ( lpMem[0] )
    {
        v70 = (char *)lpMem[1];
        if ( lpMem[0] != lpMem[1] )
        {
            do
            {
                sub_140073490((void **)v69 + 9);
                v69 += 96;
            }
            while ( v69 != v70 );
            v69 = (char *)lpMem[0];
        }
        if ( (unsigned __int64)(32 * ((v109 - (__int64)v69) >> 5)) < 0x1000 )
        {
            v71 = v69;
        }
        else
        {
            v71 = *((_BYTE **)v69 - 1);
            if ( (unsigned __int64)(v69 - v71 - 8) > 0x1F )
            __fastfail(5u);
        }
        heap_free(v71);
        *(_OWORD *)lpMem = 0;
    }
    sub_14006C670((void **)&v111);
    return v1;
}
