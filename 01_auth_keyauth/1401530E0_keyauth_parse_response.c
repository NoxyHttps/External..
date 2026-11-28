/* keyauth_parse_response @ 0x1401530E0  size 0x1F6E */
void __fastcall keyauth_parse_response(_QWORD *a1, char **a2, __int64 a3, __int64 *a4)
{
    __int64 v5;
    char ** v6;
    char ** v8;
    __int64 v9;
    char * v10;
    int v11;
    __int64 v12;
    void * v13;
    __int64 v14;
    _QWORD * v15;
    unsigned __int64 v16;
    _BYTE * v17;
    _BYTE * v18;
    __int64 v19;
    __int64 v20;
    __m256i * v21;
    __int64 v22;
    __int64 v23;
    __m256i * v24;
    char * v25;
    __int64 v26;
    unsigned __int64 v27;
    unsigned __int64 v28;
    unsigned __int64 v29;
    unsigned __int64 v30;
    unsigned __int64 v31;
    __m256i * v32;
    _OWORD * v33;
    __int64 v34;
    char v35;
    __int64 * v36;
    char v37;
    __int64 v38;
    __int64 v39;
    void * v40;
    __int64 v41;
    __int64 v42;
    unsigned __int64 v43;
    unsigned __int64 * v44;
    LPWSTR FileNameW; // rbx
    unsigned __int64 v46;
    __int128 * v47;
    char * v48;
    __int128 * v49;
    __int64 v50;
    __int64 v51;
    __int128 * v52;
    unsigned __int64 v53;
    char v54;
    __int128 * v55;
    __int64 v56;
    __int64 v57;
    char ** v58;
    __int64 v59;
    char ** v60;
    unsigned int v61;
    bool v62;
    __int64 v63;
    char ** v64;
    __int128 * v65;
    bool v66;
    char ** v67;
    bool v68;
    char ** v69;
    int v70;
    bool v71;
    __int64 v72;
    __int64 v73;
    char ** v74;
    const WCHAR * v75;
    unsigned __int64 v76;
    char ** v77;
    __int128 * v78;
    bool v79;
    __int64 v80;
    __int64 v81;
    char ** v82;
    __int128 * v83;
    const WCHAR * v84;
    unsigned __int64 v85;
    char ** v86;
    bool v87;
    char ** v88;
    const WCHAR * v89;
    unsigned __int64 v90;
    __int64 v91;
    __int64 v92;
    __int64 v93;
    char ** v94;
    int v95;
    unsigned __int64 v96;
    __int64 v97;
    __int64 v98;
    char v99;
    __int128 * v100;
    unsigned __int64 * v101;
    unsigned __int64 * v102;
    __int64 v103;
    char ** v104;
    __int64 v105;
    __int64 v106;
    __int128 * v107;
    __m256i * v108;
    __int64 v109;
    __int64 v110;
    __int64 v111;
    __m256i * v112;
    __int64 v113;
    char ** v114;
    __int64 v115;
    __int64 v116;
    __int64 v117;
    __int128 * v118;
    __int64 v119;
    __int64 v120;
    __int128 * v121;
    __int64 v122;
    __int64 v123;
    char ** v124;
    __int64 v125;
    __int64 v126;
    unsigned __int8 * v127;
    __int64 v128;
    int v129;
    int v130;
    const char * v131;
    __int128 * v132;
    __int128 v133; /* BYREF */
    __int128 v134;
    __m256i * v135;
    __int128 v136; /* BYREF */
    __int128 v137;
    __int128 * v138;
    __int128 v139; /* BYREF */
    __int128 v140;
    __int64 v141;
    char ** v142;
    __int64 * v143;
    __int128 v144; /* BYREF */
    __int128 v145;
    __int128 v146; /* BYREF */
    __int128 v147;
    char * v148[4]; /* BYREF */
    char * v149; /* BYREF */
    __int128 v150; /* BYREF */
    __int64 v151;
    __int64 v152;
    __int64 v153;
    __int128 v154; /* BYREF */
    __int128 v155;
    __int128 v156; /* BYREF */
    __int128 v157;
    __int128 v158; /* BYREF */
    __int128 v159;
    __int64 v160;
    _QWORD * v161;
    char ** v162;
    __int64 v163;
    __int128 v164; /* BYREF */
    unsigned __int64 v165;
    unsigned __int64 v166;
    __int128 v167; /* BYREF */
    __int128 v168;
    __m256i v169; /* BYREF */
    __int64 v170;
    char * v171[2]; /* BYREF */
    __int64 v172;
    unsigned __int64 v173;
    __int128 v174; /* BYREF */
    __int128 v175;
    char * v176[2]; /* BYREF */
    __int64 v177;
    unsigned __int64 v178;
    __int128 v179; /* BYREF */
    __int128 v180;
    __int128 v181; /* BYREF */
    __int128 v182;
    __int128 v183; /* BYREF */
    __int64 v184;
    unsigned __int64 v185;
    __int128 v186; /* BYREF */
    __int64 v187;
    unsigned __int64 v188;
    __int128 v189; /* BYREF */
    unsigned __int64 v190;
    unsigned __int64 v191;
    __int128 v192; /* BYREF */
    __int128 v193;
    __int64 v194; /* BYREF */
    char * v195[5]; /* BYREF */
    __int64 v196; /* BYREF */
    _BYTE v197[160]; /* BYREF */
    _QWORD v198[13]; /* BYREF */
    _QWORD v199[2]; /* BYREF */
    char v200[128]; /* BYREF */
    void ** v201; /* BYREF */
    _BYTE v202[80]; /* BYREF */
    WCHAR Filename[264]; /* BYREF */
    v143 = a4;
    v5 = a3;
    v141 = a3;
    v6 = a2;
    v142 = a2;
    v161 = a1;
    v162 = a2;
    v163 = a3;
    v160 = (__int64)a4;
    LODWORD(v138) = 0;
    if ( byte_141D2F497 )
    {
        v181 = "n/a";
        if ( *(_QWORD *)(v5 + 24) <= 0xFu )
        v10 = (char *)v5;
        else
        v10 = *(char **)v5;
        v11 = 6;
        if ( *(_QWORD *)(v5 + 16) != 3 || (unsigned int)sub_14029BA60(v10, "n/a", 3) )
        {
            sub_140155D50(&v167, v5, &v149, v9);
            v164 = "sessionid";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "ownerid";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "app";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "name";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "contents";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "key";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "username";
            sub_140152F70((__int64)&v167, &v164);
            sub_140017370((__int64)&v169, (__int64)"password");
            sub_140152F70((__int64)&v167, &v169);
            sub_140017370((__int64)&v169, (__int64)"version");
            sub_140152F70((__int64)&v167, &v169);
            v164 = "fileid";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "webhooks";
            sub_140152F70((__int64)&v167, &v164);
            v12 = sub_140158280(&v167, v148);
            if ( &v181 != (__int128 *)v12 )
            {
                if ( *((_QWORD *)&v182 + 1) > 0xFu )
                {
                    v13 = (void *)v181;
                    if ( (unsigned __int64)(*((_QWORD *)&v182 + 1) + 1LL) >= 0x1000 )
                    {
                        if ( (unsigned __int64)(v181 - *(_QWORD *)(v181 - 8) - 8) > 0x1F )
                        __fastfail(5u);
                        v13 = *(void **)(v181 - 8);
                    }
                    heap_free(v13);
                }
                v181 = *(_OWORD *)v12;
                v182 = *(_OWORD *)(v12 + 16);
                *(_QWORD *)(v12 + 16) = 0;
                *(_QWORD *)(v12 + 24) = 15;
                *(_BYTE *)v12 = 0;
            }
            sub_140113250((char ***)&v167 + 1, v167);
        }
        v179 = "n/a";
        v14 = a1[2];
        v15 = a1;
        v16 = a1[3];
        if ( v16 > 0xF )
        v15 = (_QWORD *)*a1;
        if ( v14 != 3 || (unsigned int)sub_14029BA60(v15, "n/a", 3) )
        {
            if ( v16 <= 0xF )
            {
                v18 = (char *)a1 + v14;
                v17 = a1;
            }
            else
            {
                v17 = (_BYTE *)*a1;
                v18 = (_BYTE *)(v14 + *a1);
            }
            for ( ; v17 != v18; ++v17 )
            {
                if ( *v17 == 38 )
                *v17 = 32;
            }
            sub_140113670((_QWORD *)&v167 + 1, 0);
            sub_14029B620(v199, 0, 240);
            sub_1400C6680((__int64)v199, a1);
            *(_QWORD *)&v175 = 0;
            v135 = &v169;
            v169.m256i_i8[8] = 0;
            v138 = (__int128 *)&v149;
            v149 = (char *)v199;
            v19 = sub_140155EA0(v199, &v150);
            if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v19 + 4LL) + v19 + 16) & 6) != 0 )
            sub_140156380(&v174, &v149, &v169);
            v135 = *((__m256i **)&v174 + 1);
            v21 = (__m256i *)v174;
            if ( (_QWORD)v174 != *((_QWORD *)&v174 + 1) )
            {
                v22 = v160;
                do
                {
                    v23 = v21->m256i_i64[2];
                    v24 = v21;
                    if ( v21->m256i_i64[3] > 0xFuLL )
                    v24 = (__m256i *)v21->m256i_i64[0];
                    if ( v23 )
                    {
                        v25 = &v24->m256i_i8[v23];
                        LOBYTE(v20) = 61;
                        v26 = sub_14025C9E0(v24, &v24->m256i_i8[v23], v20);
                        if ( (char *)v26 != v25 )
                        {
                            v27 = v26 - (_QWORD)v24;
                            if ( v26 - (_QWORD)v24 != -1 )
                            {
                                v138 = &v133;
                                v28 = v27 + 1;
                                v29 = v21->m256i_u64[2];
                                if ( v29 < v27 + 1 )
                                goto LABEL_187;
                                v30 = v29 - v28;
                                if ( v30 != -1 )
                                v31 = v30;
                                v32 = v21;
                                if ( v21->m256i_i64[3] > 0xFuLL )
                                v32 = (__m256i *)v21->m256i_i64[0];
                                std_string_assign((unsigned __int64 *)&v136, (__int64)v32->m256i_i64 + v28, v31);
                                *((_QWORD *)&v133 + 1) = 0;
                                LOBYTE(v133) = 3;
                                v33 = (_OWORD *)operator_new(32);
                                *(_QWORD *)&v137 = 0;
                                *((_QWORD *)&v137 + 1) = 15;
                                *((_QWORD *)&v133 + 1) = v33;
                                if ( v21->m256i_i64[2] < v27 )
                                v27 = v21->m256i_u64[2];
                                if ( v21->m256i_i64[3] <= 0xFuLL )
                                v34 = (__int64)v21;
                                else
                                v34 = v21->m256i_i64[0];
                                std_string_assign((unsigned __int64 *)&v164, v34, v27);
                                v35 = v167;
                                if ( (_BYTE)v167 )
                                {
                                    v36 = *((__int64 **)&v167 + 1);
                                }
                                else
                                {
                                    LOBYTE(v167) = 1;
                                    v36 = sub_1400E0920();
                                    *((_QWORD *)&v167 + 1) = v36;
                                    v35 = v167;
                                }
                                if ( v35 == 1 )
                                v22 = sub_140159870(v36, &v164);
                                v37 = *(_BYTE *)v22;
                                *(_BYTE *)v22 = v133;
                                LOBYTE(v133) = v37;
                                v38 = *(_QWORD *)(v22 + 8);
                                *(_QWORD *)(v22 + 8) = *((_QWORD *)&v133 + 1);
                                *((_QWORD *)&v133 + 1) = v38;
                                sub_140113250((char ***)&v133 + 1, v133);
                            }
                        }
                    }
                    ++v21;
                }
                while ( v21 != v135 );
                v5 = v141;
                v6 = v142;
            }
            v164 = "sessionid";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "ownerid";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "app";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "name";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "key";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "username";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "password";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "contents";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "version";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "fileid";
            sub_140152F70((__int64)&v167, &v164);
            v164 = "webhooks";
            sub_140152F70((__int64)&v167, &v164);
            v39 = sub_140158280(&v167, v148);
            if ( &v179 != (__int128 *)v39 )
            {
                if ( *((_QWORD *)&v180 + 1) > 0xFu )
                {
                    v40 = (void *)v179;
                    if ( (unsigned __int64)(*((_QWORD *)&v180 + 1) + 1LL) >= 0x1000 )
                    {
                        if ( (unsigned __int64)(v179 - *(_QWORD *)(v179 - 8) - 8) > 0x1F )
                        __fastfail(5u);
                        v40 = *(void **)(v179 - 8);
                    }
                    heap_free(v40);
                }
                v179 = *(_OWORD *)v39;
                v180 = *(_OWORD *)(v39 + 16);
                *(_QWORD *)(v39 + 16) = 0;
                *(_QWORD *)(v39 + 24) = 15;
                *(_BYTE *)v39 = 0;
            }
            sub_1400188A0((__int64)&v174);
            *(_QWORD *)((char *)v199 + *(int *)(v199[0] + 4LL)) = &std::istringstream::`vftable';
            *(_DWORD *)((char *)&v198[12] + *(int *)(v199[0] + 4LL) + 4) = *(_DWORD *)(v199[0] + 4LL) - 144;
            sub_1400C6DD0((__int64)v200);
            *(_QWORD *)((char *)v199 + *(int *)(v199[0] + 4LL)) = &std::istream::`vftable';
            *(_DWORD *)((char *)&v198[12] + *(int *)(v199[0] + 4LL) + 4) = *(_DWORD *)(v199[0] + 4LL) - 24;
            v201 = &std::ios_base::`vftable';
            sub_14025FAA0(&v201);
            sub_140113250((char ***)&v167 + 1, v167);
        }
        v41 = sub_140276D24("ALLUSERSPROFILE");
        v42 = v41;
        if ( v41 )
        {
            v43 = sub_14029BDD0(v41);
            std_string_assign((unsigned __int64 *)&v186, v42, v43);
        }
        else
        {
            v44 = sub_140144EC0((unsigned __int64 *)v148);
            sub_1400CE970((__int64)v44, (CHAR *)&v186);
            sub_1400C8E50(v148);
        }
        GetModuleFileNameW(nullptr, Filename, 0x104u);
        FileNameW = PathFindFileNameW(Filename);
        v46 = sub_14027C940(FileNameW);
        sub_1400C7AC0((unsigned __int64 *)&v183, (__int64)FileNameW, v46);
        v47 = &v183;
        if ( v185 > 7 )
        v47 = (__int128 *)v183;
        v48 = (char *)v47 + 2 * v184;
        v49 = &v183;
        if ( v185 > 7 )
        v49 = (__int128 *)v183;
        sub_140156140(&v164, v49, v48);
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v187) < 8 )
        sub_14000D3C0();
        v52 = &v186;
        if ( v188 > 0xF )
        v52 = (__int128 *)v186;
        sub_1400BB420((unsigned __int64)v171, v50, v51, (__int64)v52, v187, (__int64)"\\KeyAuth", 8);
        v53 = v165 - 4;
        if ( v165 < 4 )
        v53 = v165;
        v55 = &v164;
        if ( v166 > 0xF )
        v55 = (__int128 *)v164;
        std_string_assign((unsigned __int64 *)&v139, (__int64)v55, v53);
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v172) < 7 )
        sub_14000D3C0();
        v58 = v171;
        if ( v173 > 0xF )
        v58 = (char **)v171[0];
        sub_1400BB420((unsigned __int64)&v169, v56, v57, (__int64)v58, v172, (__int64)"\\Debug\\", 7);
        sub_1400CD680((unsigned __int64 *)v176, v59, &v169, &v139);
        v60 = v171;
        if ( v173 > 0xF )
        v60 = (char **)v171[0];
        *(_QWORD *)&v133 = v60;
        *((_QWORD *)&v133 + 1) = v172;
        sub_1400C9940(&v144, (__int64 *)&v133);
        v61 = 2017;
        LODWORD(v138) = 2017;
        *(_QWORD *)&v133 = 0;
        *((_QWORD *)&v133 + 1) = &off_141D2A9B8;
        v62 = sub_1400BEC80((const WCHAR *)&v144, (__int64)&v133);
        if ( (_DWORD)v133 )
        sub_1400BE530((__int64)"exists", &v133, (__int64)&v144);
        if ( !v62 )
        goto LABEL_96;
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v172) < 6 )
        sub_14000D3C0();
        v64 = v171;
        if ( v173 > 0xF )
        v64 = (char **)v171[0];
        sub_1400BB420((unsigned __int64)&v139, (__int64)"\\Debug", v63, (__int64)v64, v172, (__int64)"\\Debug", 6);
        LODWORD(v138) = 134219747;
        v65 = &v139;
        if ( *((_QWORD *)&v140 + 1) > 0xFu )
        v65 = (__int128 *)v139;
        *(_QWORD *)&v133 = v65;
        *((_QWORD *)&v133 + 1) = v140;
        sub_1400C9940(&v146, (__int64 *)&v133);
        v61 = 402655207;
        LODWORD(v138) = 402655207;
        *(_QWORD *)&v133 = 0;
        *((_QWORD *)&v133 + 1) = &off_141D2A9B8;
        v66 = sub_1400BEC80((const WCHAR *)&v146, (__int64)&v133);
        if ( (_DWORD)v133 )
        sub_1400BE530((__int64)"exists", &v133, (__int64)&v146);
        if ( !v66 )
        goto LABEL_96;
        v67 = v176;
        if ( v178 > 0xF )
        v67 = (char **)v176[0];
        *(_QWORD *)&v133 = v67;
        *((_QWORD *)&v133 + 1) = v177;
        sub_1400C9940(&v169, (__int64 *)&v133);
        v61 = 402655215;
        LODWORD(v138) = 402655215;
        *(_QWORD *)&v133 = 0;
        *((_QWORD *)&v133 + 1) = &off_141D2A9B8;
        v68 = sub_1400BEC80((const WCHAR *)&v169, (__int64)&v133);
        if ( (_DWORD)v133 )
        sub_1400BE530((__int64)"exists", &v133, (__int64)&v169);
        if ( !v68 )
    LABEL_96:
        if ( (v61 & 8) != 0 )
        {
            v61 &= ~8u;
            sub_1400C8E50((char **)&v169);
        }
        if ( (v61 & 4) != 0 )
        {
            v61 &= ~4u;
            sub_1400C8E50((char **)&v146);
        }
        if ( (v61 & 2) != 0 )
        {
            v61 &= ~2u;
        }
        if ( (v61 & 1) != 0 )
        {
            v61 &= ~1u;
            sub_1400C8E50((char **)&v144);
        }
        if ( v54 )
        {
            v69 = v171;
            if ( v173 > 0xF )
            v69 = (char **)v171[0];
            *(_QWORD *)&v133 = v69;
            *((_QWORD *)&v133 + 1) = v172;
            sub_1400C9940(&v169, (__int64 *)&v133);
            v70 = v61 | 0x20000000;
            *(_QWORD *)&v133 = 0;
            *((_QWORD *)&v133 + 1) = &off_141D2A9B8;
            v71 = sub_1400BEC80((const WCHAR *)&v169, (__int64)&v133);
            if ( (_DWORD)v133 )
            sub_1400BE530((__int64)"exists", &v133, (__int64)&v169);
            sub_1400C8E50((char **)&v169);
            if ( !v71 )
            {
                v74 = v171;
                if ( v173 > 0xF )
                v74 = (char **)v171[0];
                *(_QWORD *)&v133 = v74;
                *((_QWORD *)&v133 + 1) = v172;
                sub_1400C9940(&v136, (__int64 *)&v133);
                v75 = (const WCHAR *)&v136;
                if ( *((_QWORD *)&v137 + 1) > 7u )
                v75 = (const WCHAR *)v136;
                v76 = (unsigned __int64)sub_14025F190(v75) >> 32;
                if ( (_DWORD)v76 )
                sub_1400BE4D0((__int64)"create_directory", v76, (__int64)&v136);
                sub_1400C8E50((char **)&v136);
            }
            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v172) < 6 )
            sub_14000D3C0();
            v77 = v171;
            if ( v173 > 0xF )
            v77 = (char **)v171[0];
            sub_1400BB420((unsigned __int64)&v139, v72, v73, (__int64)v77, v172, (__int64)"\\Debug", 6);
            LODWORD(v138) = v70 | 0x40000000;
            v78 = &v139;
            if ( *((_QWORD *)&v140 + 1) > 0xFu )
            v78 = (__int128 *)v139;
            *(_QWORD *)&v133 = v78;
            *((_QWORD *)&v133 + 1) = v140;
            sub_1400C9940(&v169, (__int64 *)&v133);
            v61 = v70 | 0xC0000000;
            *(_QWORD *)&v133 = 0;
            *((_QWORD *)&v133 + 1) = &off_141D2A9B8;
            v79 = sub_1400BEC80((const WCHAR *)&v169, (__int64)&v133);
            if ( (_DWORD)v133 )
            sub_1400BE530((__int64)"exists", &v133, (__int64)&v169);
            sub_1400C8E50((char **)&v169);
            if ( !v79 )
            {
                if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v172) < 6 )
                sub_14000D3C0();
                v82 = v171;
                if ( v173 > 0xF )
                v82 = (char **)v171[0];
                sub_1400BB420((unsigned __int64)&v139, v80, v81, (__int64)v82, v172, (__int64)"\\Debug", 6);
                v83 = &v139;
                if ( *((_QWORD *)&v140 + 1) > 0xFu )
                v83 = (__int128 *)v139;
                *(_QWORD *)&v133 = v83;
                *((_QWORD *)&v133 + 1) = v140;
                sub_1400C9940(&v136, (__int64 *)&v133);
                v84 = (const WCHAR *)&v136;
                if ( *((_QWORD *)&v137 + 1) > 7u )
                v84 = (const WCHAR *)v136;
                v85 = (unsigned __int64)sub_14025F190(v84) >> 32;
                if ( (_DWORD)v85 )
                sub_1400BE4D0((__int64)"create_directory", v85, (__int64)&v136);
                sub_1400C8E50((char **)&v136);
            }
            v86 = v176;
            if ( v178 > 0xF )
            v86 = (char **)v176[0];
            *(_QWORD *)&v133 = v86;
            *((_QWORD *)&v133 + 1) = v177;
            sub_1400C9940(&v169, (__int64 *)&v133);
            *(_QWORD *)&v133 = 0;
            *((_QWORD *)&v133 + 1) = &off_141D2A9B8;
            v87 = sub_1400BEC80((const WCHAR *)&v169, (__int64)&v133);
            if ( (_DWORD)v133 )
            sub_1400BE530((__int64)"exists", &v133, (__int64)&v169);
            sub_1400C8E50((char **)&v169);
            if ( !v87 )
            {
                v88 = v176;
                if ( v178 > 0xF )
                v88 = (char **)v176[0];
                *(_QWORD *)&v133 = v88;
                *((_QWORD *)&v133 + 1) = v177;
                sub_1400C9940(&v136, (__int64 *)&v133);
                v89 = (const WCHAR *)&v136;
                if ( *((_QWORD *)&v137 + 1) > 7u )
                v89 = (const WCHAR *)v136;
                v90 = (unsigned __int64)sub_14025F190(v89) >> 32;
                if ( (_DWORD)v90 )
                sub_1400BE4D0((__int64)"create_directory", v90, (__int64)&v136);
                sub_1400C8E50((char **)&v136);
            }
        }
        if ( *(_QWORD *)(v5 + 16) < 0x1F4u )
        {
            v194 = sub_140276918(0);
            v91 = sub_1402754B8(&v194);
            sub_140275AB8(v202, 80, "%m-%d-%Y", v91);
            sub_14029B620(&v196, 0, 264);
            if ( v177 == 0x7FFFFFFFFFFFFFFFLL )
            sub_14000D3C0();
            v94 = v176;
            if ( v178 > 0xF )
            v94 = (char **)v176[0];
            sub_1400BB420((unsigned __int64)&v169, v92, v93, (__int64)v94, v177, (__int64)"\\", 1);
            v95 = v61 | 0x800;
            v96 = sub_14029BDD0(v202);
            v97 = std_string_append(&v169, (__int64)v202, v96);
            v174 = *(_OWORD *)v97;
            v175 = *(_OWORD *)(v97 + 16);
            *(_QWORD *)(v97 + 16) = 0;
            *(_QWORD *)(v97 + 24) = 15;
            *(_BYTE *)v97 = 0;
            v98 = std_string_append(&v174, (__int64)".txt", 4u);
            v136 = *(_OWORD *)v98;
            v137 = *(_OWORD *)(v98 + 16);
            *(_QWORD *)(v98 + 16) = 0;
            *(_QWORD *)(v98 + 24) = 15;
            *(_BYTE *)v98 = 0;
            v99 = v95;
            LODWORD(v138) = v95 | 0x3000;
            v100 = &v136;
            if ( *((_QWORD *)&v137 + 1) > 0xFu )
            v100 = (__int128 *)v136;
            sub_1400C8EE0((__int64)&v196, (__int64)v100, 8);
            *(_QWORD *)&v197[*(int *)(v196 + 4) - 8] = &std::ofstream::`vftable';
            *(_DWORD *)((char *)&v195[4] + *(int *)(v196 + 4) + 4) = *(_DWORD *)(v196 + 4) - 168;
            LODWORD(v141) = *(_DWORD *)(v91 + 8);
            LODWORD(v135) = *(_DWORD *)(v91 + 4);
            if ( (int)v141 >= 12 )
            {
                sub_140017C10((unsigned __int64 *)&v189, (__int64)"PM", 2u);
                LODWORD(v141) = v141 - 12;
            }
            else
            {
                sub_140017C10((unsigned __int64 *)&v189, (__int64)"AM", 2u);
            }
            if ( (int)v135 >= 10 )
            {
                sub_1400ABFA0((unsigned __int64 *)v195, (int)v135);
            }
            else
            {
                v101 = sub_1400ABFA0((unsigned __int64 *)v148, (int)v135);
                v99 = v95 | 0x10;
                LODWORD(v138) = v95 | 0x3010;
                sub_1400C4AC0((__int64)v195, (__int64)"0", (__int64)v101);
            }
            if ( (v99 & 0x10) != 0 )
            v102 = sub_1400ABFA0((unsigned __int64 *)&v149, v141);
            v103 = std_string_append(v102, (__int64)":", 1u);
            v133 = *(_OWORD *)v103;
            v134 = *(_OWORD *)(v103 + 16);
            *(_QWORD *)(v103 + 16) = 0;
            *(_QWORD *)(v103 + 24) = 15;
            *(_BYTE *)v103 = 0;
            v104 = v195;
            if ( v195[3] > (char *)0xF )
            v104 = (char **)v195[0];
            v105 = std_string_append(&v133, (__int64)v104, (unsigned __int64)v195[2]);
            v174 = *(_OWORD *)v105;
            v175 = *(_OWORD *)(v105 + 16);
            *(_QWORD *)(v105 + 16) = 0;
            *(_QWORD *)(v105 + 24) = 15;
            *(_BYTE *)v105 = 0;
            v106 = std_string_append(&v174, (__int64)" ", 1u);
            v136 = *(_OWORD *)v106;
            v137 = *(_OWORD *)(v106 + 16);
            *(_QWORD *)(v106 + 16) = 0;
            *(_QWORD *)(v106 + 24) = 15;
            *(_BYTE *)v106 = 0;
            v107 = &v189;
            if ( v191 > 0xF )
            v107 = (__int128 *)v189;
            v108 = (__m256i *)std_string_append(&v136, (__int64)v107, v190);
            v169 = *v108;
            v109 = v169.m256i_i64[2];
            v108->m256i_i64[2] = 0;
            v108->m256i_i64[3] = 15;
            v108->m256i_i8[0] = 0;
            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v109) < 4 )
            sub_14000D3C0();
            v112 = &v169;
            if ( v169.m256i_i64[3] > 0xFuLL )
            v112 = (__m256i *)v169.m256i_i64[0];
            sub_1400BB420((unsigned __int64)v148, v110, v111, (__int64)"\n\n@ ", 4, (__int64)v112, v109);
            v113 = std_string_append(v148, (__int64)"\nURL: ", 6u);
            v139 = *(_OWORD *)v113;
            v140 = *(_OWORD *)(v113 + 16);
            *(_QWORD *)(v113 + 16) = 0;
            *(_QWORD *)(v113 + 24) = 15;
            *(_BYTE *)v113 = 0;
            v114 = v142;
            if ( (unsigned __int64)v142[3] <= 0xF )
            v115 = (__int64)v142;
            else
            v115 = (__int64)*v142;
            v116 = std_string_append(&v139, v115, (unsigned __int64)v142[2]);
            v146 = *(_OWORD *)v116;
            v147 = *(_OWORD *)(v116 + 16);
            *(_QWORD *)(v116 + 16) = 0;
            *(_QWORD *)(v116 + 24) = 15;
            *(_BYTE *)v116 = 0;
            v117 = std_string_append(&v146, (__int64)"\nData sent : ", 0xDu);
            v144 = *(_OWORD *)v117;
            v145 = *(_OWORD *)(v117 + 16);
            *(_QWORD *)(v117 + 16) = 0;
            *(_QWORD *)(v117 + 24) = 15;
            *(_BYTE *)v117 = 0;
            v118 = &v179;
            if ( *((_QWORD *)&v180 + 1) > 0xFu )
            v118 = (__int128 *)v179;
            v119 = std_string_append(&v144, (__int64)v118, v180);
            v158 = *(_OWORD *)v119;
            v159 = *(_OWORD *)(v119 + 16);
            *(_QWORD *)(v119 + 16) = 0;
            *(_QWORD *)(v119 + 24) = 15;
            *(_BYTE *)v119 = 0;
            v120 = std_string_append(&v158, (__int64)"\nResponse : ", 0xCu);
            v156 = *(_OWORD *)v120;
            v157 = *(_OWORD *)(v120 + 16);
            *(_QWORD *)(v120 + 16) = 0;
            *(_QWORD *)(v120 + 24) = 15;
            *(_BYTE *)v120 = 0;
            v121 = &v181;
            if ( *((_QWORD *)&v182 + 1) > 0xFu )
            v121 = (__int128 *)v181;
            v122 = std_string_append(&v156, (__int64)v121, v182);
            v154 = *(_OWORD *)v122;
            v155 = *(_OWORD *)(v122 + 16);
            *(_QWORD *)(v122 + 16) = 0;
            *(_QWORD *)(v122 + 24) = 15;
            *(_BYTE *)v122 = 0;
            v123 = std_string_append(&v154, (__int64)"\n", 1u);
            v167 = *(_OWORD *)v123;
            v168 = *(_OWORD *)(v123 + 16);
            *(_QWORD *)(v123 + 16) = 0;
            *(_QWORD *)(v123 + 24) = 15;
            *(_BYTE *)v123 = 0;
            v124 = (char **)v143;
            if ( (unsigned __int64)v143[3] <= 0xF )
            v125 = (__int64)v143;
            else
            v125 = *v143;
            v126 = std_string_append(&v167, v125, v143[2]);
            v192 = *(_OWORD *)v126;
            v193 = *(_OWORD *)(v126 + 16);
            *(_QWORD *)(v126 + 16) = 0;
            *(_QWORD *)(v126 + 24) = 15;
            *(_BYTE *)v126 = 0;
            v127 = (unsigned __int8 *)&v192;
            if ( *((_QWORD *)&v193 + 1) > 0xFu )
            v127 = (unsigned __int8 *)v192;
            sub_1400DB050(&v196, v127, v193);
            if ( !sub_1400C94B0((__int64)v197) )
            {
                v128 = *(int *)(v196 + 4);
                if ( *(_QWORD *)&v197[v128 + 64] )
                v11 = 2;
                v129 = *(_DWORD *)&v197[v128 + 8] | v11;
                *(_DWORD *)&v197[v128 + 8] = v129 & 0x17;
                v130 = *(_DWORD *)&v197[v128 + 12] & v129;
                if ( (v130 & 0x17) != 0 )
                {
                    if ( (v130 & 4) != 0 )
                    {
                        v131 = "ios_base::badbit set";
                    }
                    else
                    {
                        v131 = "ios_base::failbit set";
                        if ( (v130 & 2) == 0 )
                        v131 = "ios_base::eofbit set";
                    }
                    v132 = (__int128 *)sub_140087950((__int64)&v133, 1);
                    sub_140087B10(&v149, (__int64)v131, v132);
                    sub_140262EA0(&v149, &_TI5_AVfailure_ios_base_std__);
                LABEL_187:
                    sub_140074340();
                }
            }
            *(_QWORD *)&v197[*(int *)(v196 + 4) - 8] = &std::ofstream::`vftable';
            *(_DWORD *)((char *)&v195[4] + *(int *)(v196 + 4) + 4) = *(_DWORD *)(v196 + 4) - 168;
            sub_1400C65D0((__int64)v197);
            *(_QWORD *)&v197[*(int *)(v196 + 4) - 8] = &std::ostream::`vftable';
            *(_DWORD *)((char *)&v195[4] + *(int *)(v196 + 4) + 4) = *(_DWORD *)(v196 + 4) - 16;
            v198[0] = &std::ios_base::`vftable';
            sub_14025FAA0(v198);
            sub_1400C8E50((char **)&v183);
            v8 = v124;
        }
        else
        {
            sub_1400C8E50((char **)&v183);
            v8 = (char **)v143;
        }
    }
    else
    {
        v8 = (char **)a4;
    }
}
