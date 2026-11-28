/* avatar_thumbnail_fetch @ 0x14011EB00  size 0x18BC */
char __fastcall avatar_thumbnail_fetch(__int64 a1, _QWORD *a2, __int64 a3)
{
    __int64 v3;
    __int64 v4;
    int v5;
    __int64 v6;
    LPVOID v7;
    void * v8;
    _QWORD * v9;
    __int64 * v10;
    _QWORD * v11;
    _QWORD * v12;
    unsigned __int64 v13;
    __int64 v14;
    int v15;
    _QWORD * v16;
    unsigned __int64 v17;
    __int64 v18;
    int v19;
    unsigned __int8 v20;
    __int64 v21;
    __int64 * v22;
    __int64 v23;
    _BYTE * v24;
    char v25;
    signed __int64 *v26; // rcx
    signed __int64 v27; // rdx
    signed __int64 *v28; // rdx
    double * v29;
    char * v30;
    __int64 v31;
    _QWORD * v32;
    __int64 v33;
    _QWORD * v34;
    __int128 * v35;
    char * v36;
    __int64 v37;
    unsigned __int64 v38;
    __int128 * v39;
    void * v40;
    __int64 v41;
    __int64 v42;
    unsigned __int8 v44;
    char ** v45;
    char * v46;
    __int64 * v47;
    char * v48;
    _QWORD * v49;
    unsigned __int64 v50;
    __int64 v51;
    int v52;
    _QWORD * v53;
    unsigned __int64 v54;
    __int64 v55;
    int v56;
    __int64 v57;
    __int64 v58;
    __int64 v59;
    __int64 * v60;
    __int64 * v61;
    __int64 * v62;
    __int64 * v63;
    _QWORD * v64;
    unsigned __int64 v65;
    __int64 v66;
    int v67;
    _QWORD * v68;
    unsigned __int64 v69;
    __int64 v70;
    int v71;
    __int64 * v72;
    __int64 * v73;
    __int64 * v74;
    __int64 * v75;
    _QWORD * v76;
    unsigned __int64 v77;
    __int64 v78;
    int v79;
    _QWORD * v80;
    unsigned __int64 v81;
    __int64 v82;
    int v83;
    float * v84;
    __int64 v85;
    float v86;
    const char * v87;
    __int64 v88;
    __int64 v89;
    __int64 v90;
    float v91;
    __int64 v92;
    __int64 v93;
    char * v94;
    __int64 * v95;
    char * v96;
    _QWORD * v97;
    unsigned __int64 v98;
    __int64 v99;
    int v100;
    _QWORD * v101;
    unsigned __int64 v102;
    __int64 v103;
    int v104;
    __int64 v105;
    __int64 v106;
    float v107;
    float * v108;
    __int64 v109;
    __int64 v110;
    __int64 v111;
    __int64 v112;
    __int64 v113;
    __int64 v114;
    const char * v115;
    __int64 v116;
    char ** v117;
    char * v118;
    __int64 * v119;
    char * v120;
    _QWORD * v121;
    unsigned __int64 v122;
    __int64 v123;
    int v124;
    _QWORD * v125;
    unsigned __int64 v126;
    __int64 v127;
    int v128;
    __int64 * v129;
    __int64 v130;
    __int64 v131;
    __int64 v132;
    _BYTE * v133;
    __int64 * i;
    _BYTE * v135;
    __int64 v136;
    _BYTE * v137;
    bool v138;
    _BYTE * v139;
    int v140;
    __int64 v141;
    unsigned __int64 v142;
    const char * v143;
    _OWORD * v144;
    __int64 * v145;
    char * v146;
    __int64 * v147;
    char * v148;
    _QWORD * v149;
    unsigned __int64 v150;
    __int64 v151;
    int v152;
    _QWORD * v153;
    unsigned __int64 v154;
    __int64 v155;
    int v156;
    __int64 v157;
    __int64 * v158;
    __int64 v159;
    char ** v160;
    char * v161;
    __int64 * v162;
    char * v163;
    _QWORD * v164;
    unsigned __int64 v165;
    __int64 v166;
    int v167;
    _QWORD * v168;
    unsigned __int64 v169;
    __int64 v170;
    int v171;
    __int64 v172;
    unsigned __int64 * v173;
    __int64 v174;
    void * v175;
    void * v176;
    unsigned __int64 * v177;
    unsigned __int64 * v178;
    unsigned __int64 * v179;
    unsigned __int64 * v180;
    int v181; /* BYREF */
    const char * v182; /* BYREF */
    unsigned int v183;
    __int128 v184; /* BYREF */
    __int128 v185;
    __int128 v186; /* BYREF */
    __int64 v187;
    __int64 v188;
    __int128 v189; /* BYREF */
    __int64 v190;
    __int64 v191;
    char v192[56]; /* BYREF */
    __int64 v193;
    _BYTE v194[56]; /* BYREF */
    _BYTE v195[56]; /* BYREF */
    _BYTE v196[56]; /* BYREF */
    _BYTE v197[56]; /* BYREF */
    _BYTE v198[56]; /* BYREF */
    _BYTE v199[56]; /* BYREF */
    _BYTE v200[56]; /* BYREF */
    char v201[8]; /* BYREF */
    char ** v202; /* BYREF */
    __int128 v203; /* BYREF */
    __int128 v204;
    __int128 v205; /* BYREF */
    _BYTE * v206;
    __int64 v207;
    LPVOID lpMem[2]; /* BYREF */
    __int64 v209;
    unsigned __int8 v210[8]; /* BYREF */
    char ** v211; /* BYREF */
    __int128 v212; /* BYREF */
    __int128 v213;
    char * v214[4]; /* BYREF */
    char * v215[6]; /* BYREF */
    _WORD v216[5]; /* BYREF */
    v3 = a3;
    v182 = (const char *)a3;
    v4 = a2[2];
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v4) < 0x38 )
    sub_14000D3C0();
    if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
    sub_1400BB420(
    (unsigned __int64)v215,
    (__int64)a2,
    a3,
    (__int64)"https://thumbnails.roblox.com/v1/users/avatar-3d?userId=",
    56,
    (__int64)a2,
    v4);
    *(_OWORD *)lpMem = 0;
    sub_14011E4C0(v6, lpMem, v215, 0);
    v7 = lpMem[0];
    if ( lpMem[0] != lpMem[1] )
    {
        sub_140121B50(v214);
        if ( !v214[2] )
        {
            v8 = lpMem[0];
            if ( !lpMem[0] )
            goto LABEL_315;
            if ( v209 - (unsigned __int64)lpMem[0] < 0x1000 )
            goto LABEL_10;
            v7 = *((LPVOID *)lpMem[0] - 1);
            if ( (unsigned __int64)((char *)lpMem[0] - (char *)v7 - 8) > 0x1F )
            goto LABEL_15;
            goto LABEL_9;
        }
        sub_140121C90(v210, v214, v192);
        if ( v210[0] != 1 )
        goto LABEL_66;
        v9 = *v211;
        v10 = *((__int64 **)*v211 + 1);
        v11 = *v211;
        if ( *((_BYTE *)v10 + 25) )
        goto LABEL_27;
        while ( 1 )
        {
            v12 = v10 + 4;
            v13 = v10[6];
            if ( (unsigned __int64)v10[7] > 0xF )
            v12 = (_QWORD *)*v12;
            v14 = v10[6];
            if ( v13 > 8 )
            v15 = sub_14029BA60(v12, "targetId", v14);
            if ( v15 )
            {
                if ( v15 < 0 )
                goto LABEL_36;
            }
            else if ( v13 < 8 )
            {
            LABEL_36:
                v10 = (__int64 *)v10[2];
                goto LABEL_25;
            }
            v11 = v10;
            v10 = (__int64 *)*v10;
        LABEL_25:
            if ( *((_BYTE *)v10 + 25) )
            {
                v3 = (__int64)v182;
            LABEL_27:
                if ( !*((_BYTE *)v11 + 25) )
                {
                    v16 = v11 + 4;
                    v17 = v11[6];
                    if ( v11[7] > 0xFu )
                    v16 = (_QWORD *)*v16;
                    v18 = v11[6];
                    if ( v17 > 8 )
                    v19 = sub_14029BA60(v16, "targetId", v18);
                    if ( v19 )
                    {
                        if ( v19 < 0 )
                        {
                        LABEL_39:
                            if ( v11 == v9 )
                            {
                                goto LABEL_66;
                            }
                            v203 = "targetId";
                            v20 = *(_BYTE *)sub_1400DD9E0((__int64)v210, (__int64)&v203) - 5;
                            if ( v20 <= 2u )
                            {
                                v203 = "targetId";
                                v24 = (_BYTE *)sub_1400DD9E0((__int64)v210, (__int64)&v203);
                                v25 = *v24;
                                switch ( *v24 )
                                {
                                case 5:
                                    if ( (unsigned __int8)(v25 - 5) <= 1u )
                                    v28 = (signed __int64 *)(v24 + 8);
                                    v27 = *v28;
                                    goto LABEL_58;
                                case 6:
                                    v26 = (signed __int64 *)(v24 + 8);
                                    if ( v25 != 6 )
                                    v27 = *v26;
                                    goto LABEL_58;
                                case 7:
                                    v29 = (double *)(v24 + 8);
                                    if ( v25 != 7 )
                                    v27 = (unsigned int)(int)*v29;
                                LABEL_58:
                                    if ( v27 >= 0 )
                                    {
                                        v30 = (char *)sub_140083BB0(v216, v27);
                                    }
                                    else
                                    {
                                        v30 = (char *)sub_140083BB0(v216, -v27) - 1;
                                        *v30 = 45;
                                    }
                                    if ( v30 == (char *)v216 )
                                    {
                                        *((_QWORD *)&v204 + 1) = 15;
                                    }
                                    else
                                    {
                                        std_string_assign((unsigned __int64 *)&v203, (__int64)v30, (char *)v216 - v30);
                                    }
                                    sub_140018930((char **)v3, (__int64)&v203);
                                    goto LABEL_66;
                                default:
                                    goto LABEL_319;
                                }
                            }
                            v203 = "targetId";
                            v21 = sub_1400DD9E0((__int64)v210, (__int64)&v203);
                            v181 = 17;
                            if ( *(_BYTE *)v21 != 3 )
                            {
                                v182 = sub_1400E1FA0((_BYTE *)v21);
                                v177 = sub_1400E83C0(
                                (unsigned __int64 *)&v205,
                                (__int64)"type must be string, but is ",
                                (__int64 *)&v182);
                                sub_1400E0A30((__int64)v194, 302, (__int64)v177);
                                v24 = (_BYTE *)sub_140262EA0(v194, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
                            LABEL_319:
                                v182 = sub_1400E1FA0(v24);
                                v178 = sub_1400E83C0(
                                (unsigned __int64 *)&v205,
                                (__int64)"type must be number, but is ",
                                (__int64 *)&v182);
                                sub_1400E0A30((__int64)v195, 302, (__int64)v178);
                                sub_140262EA0(v195, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
                            LABEL_320:
                                sub_140017370((__int64)&v205, (__int64)"cannot compare iterators of different containers");
                                sub_1400E84F0((__int64)v196, 212, (__int64 *)&v205);
                                sub_140262EA0(v196, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
                            LABEL_321:
                                sub_140017370((__int64)&v205, (__int64)"cannot get value");
                                sub_1400E84F0((__int64)v197, 214, (__int64 *)&v205);
                                sub_140262EA0(v197, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
                            LABEL_322:
                                v182 = sub_1400E1FA0(v139);
                                v179 = sub_1400E83C0(
                                (unsigned __int64 *)&v205,
                                (__int64)"type must be string, but is ",
                                (__int64 *)&v182);
                                sub_1400E0A30((__int64)v198, 302, (__int64)v179);
                                sub_140262EA0(v198, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
                            LABEL_323:
                                sub_140017370((__int64)&v205, (__int64)"cannot get value");
                                sub_1400E84F0((__int64)v199, 214, (__int64 *)&v205);
                                sub_140262EA0(v199, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
                                goto LABEL_324;
                            }
                            v22 = *(__int64 **)(v21 + 8);
                            if ( &v186 != (__int128 *)v22 )
                            {
                                if ( (unsigned __int64)v22[3] <= 0xF )
                                v23 = *(_QWORD *)(v21 + 8);
                                else
                                v23 = *v22;
                                sub_140017C10((unsigned __int64 *)&v186, v23, v22[2]);
                            }
                            v5 = 9;
                            v183 = 9;
                            sub_140018930((char **)v3, (__int64)&v186);
                        LABEL_66:
                            v31 = sub_140121DE0(v210, &v205);
                            v32 = (_QWORD *)(v3 + 32);
                            sub_140018930((char **)(v3 + 32), v31);
                            v33 = sub_140122200(v210, &v205);
                            v34 = (_QWORD *)(v3 + 64);
                            sub_140018930((char **)(v3 + 64), v33);
                            if ( *(_QWORD *)(v3 + 56) > 0xFu )
                            v32 = (_QWORD *)*v32;
                            if ( *(_QWORD *)(v3 + 48) != 9
                            || (unsigned int)sub_14029BA60(v32, "Completed", 9)
                            || !*(_QWORD *)(v3 + 80) )
                            {
                                sub_1400DBE10(&v211, v210[0]);
                                v176 = lpMem[0];
                                if ( lpMem[0] )
                                {
                                    if ( v209 - (unsigned __int64)lpMem[0] >= 0x1000 )
                                    {
                                        if ( (unsigned __int64)lpMem[0] - *((_QWORD *)lpMem[0] - 1) - 8 > 0x1F )
                                        goto LABEL_316;
                                        v176 = *((void **)lpMem[0] - 1);
                                    }
                                    heap_free(v176);
                                    *(_OWORD *)lpMem = 0;
                                }
                                return 0;
                            }
                            sub_140069CC0((__int64)&v212, v3 + 64);
                            v35 = &v212;
                            if ( *((_QWORD *)&v213 + 1) > 0xFu )
                            v35 = (__int128 *)v212;
                            if ( (unsigned __int64)v213 < 4
                            || (v36 = (char *)v35 + v213, v37 = sub_14025CBA0(v35, (char *)v35 + v213, "-Obj", 4),
                            (char *)v37 == v36) )
                            {
                            }
                            else
                            {
                                v38 = v37 - (_QWORD)v35;
                            }
                            if ( v38 != -1 )
                            {
                                if ( (unsigned __int64)v213 < v38 )
                                v38 = v213;
                                v39 = &v212;
                                if ( *((_QWORD *)&v213 + 1) > 0xFu )
                                v39 = (__int128 *)v212;
                                std_string_assign((unsigned __int64 *)&v203, (__int64)v39, v38);
                                v183 = v5 | 0x200;
                                if ( *((_QWORD *)&v213 + 1) > 0xFu )
                                {
                                    v40 = (void *)v212;
                                    if ( (unsigned __int64)(*((_QWORD *)&v213 + 1) + 1LL) >= 0x1000 )
                                    {
                                        if ( (unsigned __int64)(v212 - *(_QWORD *)(v212 - 8) - 8) > 0x1F )
                                        __fastfail(5u);
                                        v40 = *(void **)(v212 - 8);
                                    }
                                    heap_free(v40);
                                }
                                v212 = v203;
                                v213 = v204;
                                *(_QWORD *)&v204 = 0;
                                *((_QWORD *)&v204 + 1) = 15;
                            }
                            sub_1400DDBA0((__int64)v201, 0);
                            if ( !sub_14011E660(v41, v34, v201) && !sub_14011E660(v42, &v212, v201) )
                            {
                                sub_1400DBE10(&v202, v201[0]);
                                sub_1400DBE10(&v211, v210[0]);
                                sub_140083470((char **)lpMem);
                                return 0;
                            }
                            v44 = v201[0];
                            v45 = v202;
                            if ( v201[0] != 1 )
                            goto LABEL_189;
                            v46 = *v202;
                            v47 = *((__int64 **)*v202 + 1);
                            v48 = *v202;
                            while ( !*((_BYTE *)v47 + 25) )
                            {
                                v49 = v47 + 4;
                                v50 = v47[6];
                                if ( (unsigned __int64)v47[7] > 0xF )
                                v49 = (_QWORD *)*v49;
                                v51 = v47[6];
                                if ( v50 > 6 )
                                v51 = 6;
                                v52 = sub_14029BA60(v49, "camera", v51);
                                if ( v52 )
                                {
                                    if ( v52 < 0 )
                                    goto LABEL_111;
                                }
                                else if ( v50 < 6 )
                                {
                                LABEL_111:
                                    v47 = (__int64 *)v47[2];
                                    continue;
                                }
                                v48 = (char *)v47;
                                v47 = (__int64 *)*v47;
                            }
                            if ( !v48[25] )
                            {
                                v53 = v48 + 32;
                                v54 = *((_QWORD *)v48 + 6);
                                if ( *((_QWORD *)v48 + 7) > 0xFu )
                                v53 = (_QWORD *)*v53;
                                v55 = *((_QWORD *)v48 + 6);
                                if ( v54 > 6 )
                                v55 = 6;
                                v56 = sub_14029BA60(v53, "camera", v55);
                                if ( v56 )
                                {
                                    if ( v56 < 0 )
                                    {
                                    LABEL_114:
                                        if ( v48 == v46 )
                                        goto LABEL_161;
                                        v203 = "camera";
                                        v57 = sub_1400DD9E0((__int64)v201, (__int64)&v203);
                                        v59 = v57;
                                        if ( *(_BYTE *)v57 == 1 )
                                        {
                                            v60 = *(__int64 **)(v57 + 8);
                                            v61 = (__int64 *)*v60;
                                            v62 = *(__int64 **)(*v60 + 8);
                                            v63 = (__int64 *)*v60;
                                            while ( !*((_BYTE *)v62 + 25) )
                                            {
                                                v64 = v62 + 4;
                                                v65 = v62[6];
                                                if ( (unsigned __int64)v62[7] > 0xF )
                                                v64 = (_QWORD *)*v64;
                                                v66 = v62[6];
                                                if ( v65 > 8 )
                                                v67 = sub_14029BA60(v64, "position", v66);
                                                if ( v67 )
                                                {
                                                    if ( v67 < 0 )
                                                    goto LABEL_152;
                                                }
                                                else if ( v65 < 8 )
                                                {
                                                LABEL_152:
                                                    v62 = (__int64 *)v62[2];
                                                    continue;
                                                }
                                                v63 = v62;
                                                v62 = (__int64 *)*v62;
                                            }
                                            if ( !*((_BYTE *)v63 + 25) )
                                            {
                                                v68 = v63 + 4;
                                                v69 = v63[6];
                                                if ( (unsigned __int64)v63[7] > 0xF )
                                                v68 = (_QWORD *)*v68;
                                                v70 = v63[6];
                                                if ( v69 > 8 )
                                                v71 = sub_14029BA60(v68, "position", v70);
                                                if ( v71 )
                                                {
                                                    if ( v71 >= 0 )
                                                    goto LABEL_132;
                                                LABEL_154:
                                                    if ( v63 != v61 )
                                                    {
                                                        v85 = sub_1400DA420(v59, (__int64)"position");
                                                        v86 = sub_1401226C0(v85, &unk_141B36714, &v181);
                                                        v87 = v182;
                                                        *((float *)v182 + 24) = v86;
                                                        v88 = sub_1400DA420(v59, (__int64)"position");
                                                        *((float *)v87 + 25) = sub_1401226C0(v88, &unk_141B36718, &v181);
                                                        v89 = sub_1400DA420(v59, (__int64)"position");
                                                        *((float *)v87 + 26) = sub_1401226C0(v89, &unk_141B366E4, &v181);
                                                    }
                                                }
                                                else if ( v69 <= 8 )
                                                {
                                                    goto LABEL_154;
                                                }
                                            }
                                        }
                                    LABEL_132:
                                        if ( *(_BYTE *)v59 == 1 )
                                        {
                                            v72 = *(__int64 **)(v59 + 8);
                                            v73 = (__int64 *)*v72;
                                            v74 = *(__int64 **)(*v72 + 8);
                                            v75 = (__int64 *)*v72;
                                            while ( !*((_BYTE *)v74 + 25) )
                                            {
                                                v76 = v74 + 4;
                                                v77 = v74[6];
                                                if ( (unsigned __int64)v74[7] > 0xF )
                                                v76 = (_QWORD *)*v76;
                                                v78 = v74[6];
                                                if ( v77 > 9 )
                                                v78 = 9;
                                                v79 = sub_14029BA60(v76, "direction", v78);
                                                if ( v79 )
                                                {
                                                    if ( v79 < 0 )
                                                    goto LABEL_157;
                                                }
                                                else if ( v77 < 9 )
                                                {
                                                LABEL_157:
                                                    v74 = (__int64 *)v74[2];
                                                    continue;
                                                }
                                                v75 = v74;
                                                v74 = (__int64 *)*v74;
                                            }
                                            if ( !*((_BYTE *)v75 + 25) )
                                            {
                                                v80 = v75 + 4;
                                                v81 = v75[6];
                                                if ( (unsigned __int64)v75[7] > 0xF )
                                                v80 = (_QWORD *)*v80;
                                                v82 = v75[6];
                                                if ( v81 > 9 )
                                                v82 = 9;
                                                v83 = sub_14029BA60(v80, "direction", v82);
                                                if ( v83 )
                                                {
                                                    if ( v83 >= 0 )
                                                    goto LABEL_149;
                                                LABEL_159:
                                                    if ( v75 != v73 )
                                                    {
                                                        v90 = sub_1400DA420(v59, (__int64)"direction");
                                                        v91 = sub_1401226C0(v90, &unk_141B36714, &v181);
                                                        v84 = (float *)v182;
                                                        *((float *)v182 + 27) = v91;
                                                        v92 = sub_1400DA420(v59, (__int64)"direction");
                                                        v84[28] = sub_1401226C0(v92, &unk_141B36718, &v181);
                                                        v93 = sub_1400DA420(v59, (__int64)"direction");
                                                        v181 = -1082130432;
                                                        v84[29] = sub_1401226C0(v93, &unk_141B366E4, &v181);
                                                    LABEL_150:
                                                        v181 = 1116471296;
                                                        v84[30] = sub_140122A10(v59, v58, &v181);
                                                        v45 = v202;
                                                        v44 = v201[0];
                                                    LABEL_161:
                                                        if ( v44 == 1 )
                                                        {
                                                            v94 = *v45;
                                                            v95 = *((__int64 **)*v45 + 1);
                                                            v96 = *v45;
                                                            while ( !*((_BYTE *)v95 + 25) )
                                                            {
                                                                v97 = v95 + 4;
                                                                v98 = v95[6];
                                                                if ( (unsigned __int64)v95[7] > 0xF )
                                                                v97 = (_QWORD *)*v97;
                                                                v99 = v95[6];
                                                                if ( v98 > 4 )
                                                                v99 = 4;
                                                                v100 = sub_14029BA60(v97, "aabb", v99);
                                                                if ( v100 )
                                                                {
                                                                    if ( v100 < 0 )
                                                                    goto LABEL_180;
                                                                }
                                                                else if ( v98 < 4 )
                                                                {
                                                                LABEL_180:
                                                                    v95 = (__int64 *)v95[2];
                                                                    continue;
                                                                }
                                                                v96 = (char *)v95;
                                                                v95 = (__int64 *)*v95;
                                                            }
                                                            if ( !v96[25] )
                                                            {
                                                                v101 = v96 + 32;
                                                                v102 = *((_QWORD *)v96 + 6);
                                                                if ( *((_QWORD *)v96 + 7) > 0xFu )
                                                                v101 = (_QWORD *)*v101;
                                                                v103 = *((_QWORD *)v96 + 6);
                                                                if ( v102 > 4 )
                                                                v103 = 4;
                                                                v104 = sub_14029BA60(v101, "aabb", v103);
                                                                if ( v104 )
                                                                {
                                                                    if ( v104 < 0 )
                                                                    {
                                                                    LABEL_183:
                                                                        if ( v96 != v94 )
                                                                        {
                                                                            v105 = sub_1400DA420((__int64)v201, (__int64)"aabb");
                                                                            if ( (unsigned __int8)sub_140122620(v105, "min") )
                                                                            {
                                                                                v106 = sub_1400DA420(v105, (__int64)"min");
                                                                                v107 = sub_1401226C0(v106, &unk_141B36714, &v181);
                                                                                v108 = (float *)v182;
                                                                                *((float *)v182 + 31) = v107;
                                                                                v109 = sub_1400DA420(v105, (__int64)"min");
                                                                                v108[32] = sub_1401226C0(v109, &unk_141B36718, &v181);
                                                                                v110 = sub_1400DA420(v105, (__int64)"min");
                                                                                v108[33] = sub_1401226C0(v110, &unk_141B366E4, &v181);
                                                                            }
                                                                            else
                                                                            {
                                                                                v108 = (float *)v182;
                                                                            }
                                                                            if ( (unsigned __int8)sub_140122620(v105, "max") )
                                                                            {
                                                                                v111 = sub_1400DA420(v105, (__int64)"max");
                                                                                v108[34] = sub_1401226C0(v111, &unk_141B36714, &v181);
                                                                                v112 = sub_1400DA420(v105, (__int64)"max");
                                                                                v108[35] = sub_1401226C0(v112, &unk_141B36718, &v181);
                                                                                v113 = sub_1400DA420(v105, (__int64)"max");
                                                                                v108[36] = sub_1401226C0(v113, &unk_141B366E4, &v181);
                                                                            }
                                                                        }
                                                                        goto LABEL_189;
                                                                    }
                                                                }
                                                                else if ( v102 <= 4 )
                                                                {
                                                                    goto LABEL_183;
                                                                }
                                                            }
                                                            v96 = v94;
                                                            goto LABEL_183;
                                                        }
                                                    LABEL_189:
                                                        v114 = sub_140122C20(v201, &v205, "mtl");
                                                        v115 = v182;
                                                        sub_140018930((char **)v182 + 19, v114);
                                                        v116 = sub_140122C20(v201, &v205, "obj");
                                                        sub_140018930((char **)v115 + 23, v116);
                                                        v117 = v202;
                                                        if ( v201[0] != 1 )
                                                        goto LABEL_299;
                                                        v118 = *v202;
                                                        v119 = *((__int64 **)*v202 + 1);
                                                        v120 = *v202;
                                                        while ( !*((_BYTE *)v119 + 25) )
                                                        {
                                                            v121 = v119 + 4;
                                                            v122 = v119[6];
                                                            if ( (unsigned __int64)v119[7] > 0xF )
                                                            v121 = (_QWORD *)*v121;
                                                            v123 = v119[6];
                                                            if ( v122 > 8 )
                                                            v124 = sub_14029BA60(v121, "textures", v123);
                                                            if ( v124 )
                                                            {
                                                                if ( v124 < 0 )
                                                                goto LABEL_208;
                                                            }
                                                            else if ( v122 < 8 )
                                                            {
                                                            LABEL_208:
                                                                v119 = (__int64 *)v119[2];
                                                                continue;
                                                            }
                                                            v120 = (char *)v119;
                                                            v119 = (__int64 *)*v119;
                                                        }
                                                        if ( !v120[25] )
                                                        {
                                                            v125 = v120 + 32;
                                                            v126 = *((_QWORD *)v120 + 6);
                                                            if ( *((_QWORD *)v120 + 7) > 0xFu )
                                                            v125 = (_QWORD *)*v125;
                                                            v127 = *((_QWORD *)v120 + 6);
                                                            if ( v126 > 8 )
                                                            v128 = sub_14029BA60(v125, "textures", v127);
                                                            if ( v128 )
                                                            {
                                                                if ( v128 < 0 )
                                                                {
                                                                LABEL_211:
                                                                    if ( v120 != v118 )
                                                                    {
                                                                        if ( *(_BYTE *)sub_1400DA420((__int64)v201, (__int64)"textures") == 2 )
                                                                        {
                                                                            v129 = (__int64 *)(v115 + 216);
                                                                            sub_140122EF0(v115 + 216);
                                                                            sub_1400DA420((__int64)v201, (__int64)"textures");
                                                                            sub_1400E4330(&v203);
                                                                            sub_1400E7F20(v130, &v203);
                                                                            sub_1400E4330(&v205);
                                                                            sub_1400E7E90(v131, &v205);
                                                                            v132 = *((_QWORD *)&v204 + 1);
                                                                            v133 = (_BYTE *)v204;
                                                                            i = *((__int64 **)&v203 + 1);
                                                                            v135 = (_BYTE *)v203;
                                                                            v136 = v207;
                                                                            v137 = (_BYTE *)v205;
                                                                            while ( 1 )
                                                                            {
                                                                                if ( v135 != v137 )
                                                                                goto LABEL_320;
                                                                                switch ( *v135 )
                                                                                {
                                                                                case 1:
                                                                                    v138 = i == *((__int64 **)&v205 + 1);
                                                                                    break;
                                                                                case 2:
                                                                                    v138 = v133 == v206;
                                                                                    break;
                                                                                default:
                                                                                    v138 = v132 == v136;
                                                                                    break;
                                                                                }
                                                                                if ( v138 )
                                                                                break;
                                                                                switch ( *v135 )
                                                                                {
                                                                                case 0:
                                                                                    goto LABEL_321;
                                                                                case 1:
                                                                                    v139 = i + 8;
                                                                                    goto LABEL_224;
                                                                                case 2:
                                                                                    v139 = v133;
                                                                                    goto LABEL_224;
                                                                                default:
                                                                                    if ( v132 )
                                                                                    goto LABEL_323;
                                                                                    v139 = v135;
                                                                                LABEL_224:
                                                                                    *(_QWORD *)&v185 = 0;
                                                                                    *((_QWORD *)&v185 + 1) = 15;
                                                                                    v140 = v183 | 0x40;
                                                                                    v181 = v183 | 0x40;
                                                                                    v183 |= 0x40u;
                                                                                    if ( *v139 != 3 )
                                                                                    goto LABEL_322;
                                                                                    v141 = *((_QWORD *)v139 + 1);
                                                                                    if ( &v184 != (__int128 *)v141 )
                                                                                    {
                                                                                        v142 = *(_QWORD *)(v141 + 16);
                                                                                        if ( *(_QWORD *)(v141 + 24) > 0xFu )
                                                                                        v141 = *(_QWORD *)v141;
                                                                                        sub_140017C10((unsigned __int64 *)&v184, v141, v142);
                                                                                        v140 = v183;
                                                                                    }
                                                                                    v181 = v140 & 0xFFFFFFBF;
                                                                                    v183 = v140 & 0xFFFFFF9F | 0x20;
                                                                                    v143 = v182;
                                                                                    v144 = *((_OWORD **)v182 + 28);
                                                                                    if ( v144 == *((_OWORD **)v182 + 29) )
                                                                                    {
                                                                                        sub_14006A180(v129, (__int64)v144, (__int64)&v184);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        *(_QWORD *)&v185 = 0;
                                                                                        *((_QWORD *)&v185 + 1) = 15;
                                                                                        *((_QWORD *)v143 + 28) += 32LL;
                                                                                    }
                                                                                    switch ( *v135 )
                                                                                    {
                                                                                    case 1:
                                                                                        v145 = i;
                                                                                        i = (__int64 *)i[2];
                                                                                        if ( *((_BYTE *)i + 25) )
                                                                                        {
                                                                                            for ( i = (__int64 *)v145[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
                                                                                            {
                                                                                                if ( v145 != (__int64 *)i[2] )
                                                                                                break;
                                                                                                v145 = i;
                                                                                            }
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                            for ( ; !*(_BYTE *)(*i + 25); i = (__int64 *)*i )
                                                                                            ;
                                                                                        }
                                                                                        break;
                                                                                    case 2:
                                                                                        v133 += 16;
                                                                                        break;
                                                                                    default:
                                                                                        ++v132;
                                                                                        break;
                                                                                    }
                                                                                    break;
                                                                                }
                                                                            }
                                                                            v115 = v182;
                                                                        }
                                                                        v117 = v202;
                                                                    }
                                                                    if ( v201[0] != 1 )
                                                                    goto LABEL_299;
                                                                    v146 = *v117;
                                                                    v147 = *((__int64 **)*v117 + 1);
                                                                    v148 = *v117;
                                                                    while ( !*((_BYTE *)v147 + 25) )
                                                                    {
                                                                        v149 = v147 + 4;
                                                                        v150 = v147[6];
                                                                        if ( (unsigned __int64)v147[7] > 0xF )
                                                                        v149 = (_QWORD *)*v149;
                                                                        v151 = v147[6];
                                                                        if ( v150 > 4 )
                                                                        v151 = 4;
                                                                        v152 = sub_14029BA60(v149, "face", v151);
                                                                        if ( v152 )
                                                                        {
                                                                            if ( v152 < 0 )
                                                                            goto LABEL_264;
                                                                        }
                                                                        else if ( v150 < 4 )
                                                                        {
                                                                        LABEL_264:
                                                                            v147 = (__int64 *)v147[2];
                                                                            continue;
                                                                        }
                                                                        v148 = (char *)v147;
                                                                        v147 = (__int64 *)*v147;
                                                                    }
                                                                    if ( !v148[25] )
                                                                    {
                                                                        v153 = v148 + 32;
                                                                        v154 = *((_QWORD *)v148 + 6);
                                                                        if ( *((_QWORD *)v148 + 7) > 0xFu )
                                                                        v153 = (_QWORD *)*v153;
                                                                        v155 = *((_QWORD *)v148 + 6);
                                                                        if ( v154 > 4 )
                                                                        v155 = 4;
                                                                        v156 = sub_14029BA60(v153, "face", v155);
                                                                        if ( v156 )
                                                                        {
                                                                            if ( v156 < 0 )
                                                                            {
                                                                            LABEL_267:
                                                                                if ( v148 != v146 )
                                                                                {
                                                                                    v205 = "face";
                                                                                    v157 = sub_1400DD9E0((__int64)v201, (__int64)&v205);
                                                                                    v181 = v183 | 0x100;
                                                                                    if ( *(_BYTE *)v157 == 3 )
                                                                                    {
                                                                                        v158 = *(__int64 **)(v157 + 8);
                                                                                        if ( &v189 != (__int128 *)v158 )
                                                                                        {
                                                                                            if ( (unsigned __int64)v158[3] <= 0xF )
                                                                                            v159 = *(_QWORD *)(v157 + 8);
                                                                                            else
                                                                                            v159 = *v158;
                                                                                            sub_140017C10((unsigned __int64 *)&v189, v159, v158[2]);
                                                                                        }
                                                                                        sub_140018930((char **)v115 + 30, (__int64)&v189);
                                                                                        v160 = (char **)&v189;
                                                                                    LABEL_302:
                                                                                    LABEL_303:
                                                                                        sub_1400DBE10(&v202, v201[0]);
                                                                                        sub_1400DBE10(&v211, v210[0]);
                                                                                        v175 = lpMem[0];
                                                                                        if ( !lpMem[0] )
                                                                                        goto LABEL_308;
                                                                                        if ( v209 - (unsigned __int64)lpMem[0] < 0x1000 )
                                                                                        goto LABEL_307;
                                                                                        if ( (unsigned __int64)lpMem[0] - *((_QWORD *)lpMem[0] - 1) - 8 <= 0x1F )
                                                                                        {
                                                                                            v175 = *((void **)lpMem[0] - 1);
                                                                                        LABEL_307:
                                                                                            heap_free(v175);
                                                                                            *(_OWORD *)lpMem = 0;
                                                                                        LABEL_308:
                                                                                            return 1;
                                                                                        }
                                                                                    LABEL_316:
                                                                                        __fastfail(5u);
                                                                                    }
                                                                                LABEL_324:
                                                                                    v182 = sub_1400E1FA0((_BYTE *)v157);
                                                                                    v180 = sub_1400E83C0(
                                                                                    (unsigned __int64 *)&v205,
                                                                                    (__int64)"type must be string, but is ",
                                                                                    (__int64 *)&v182);
                                                                                    sub_1400E0A30((__int64)v200, 302, (__int64)v180);
                                                                                    sub_140262EA0(v200, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
                                                                                    __debugbreak();
                                                                                }
                                                                                if ( v201[0] != 1 )
                                                                                goto LABEL_299;
                                                                                v161 = *v117;
                                                                                v162 = *((__int64 **)*v117 + 1);
                                                                                v163 = *v117;
                                                                                while ( !*((_BYTE *)v162 + 25) )
                                                                                {
                                                                                    v164 = v162 + 4;
                                                                                    v165 = v162[6];
                                                                                    if ( (unsigned __int64)v162[7] > 0xF )
                                                                                    v164 = (_QWORD *)*v164;
                                                                                    v166 = v162[6];
                                                                                    if ( v165 > 0xB )
                                                                                    v166 = 11;
                                                                                    v167 = sub_14029BA60(v164, "faceTexture", v166);
                                                                                    if ( v167 )
                                                                                    {
                                                                                        if ( v167 < 0 )
                                                                                        goto LABEL_294;
                                                                                    }
                                                                                    else if ( v165 < 0xB )
                                                                                    {
                                                                                    LABEL_294:
                                                                                        v162 = (__int64 *)v162[2];
                                                                                        continue;
                                                                                    }
                                                                                    v163 = (char *)v162;
                                                                                    v162 = (__int64 *)*v162;
                                                                                }
                                                                                if ( !v163[25] )
                                                                                {
                                                                                    v168 = v163 + 32;
                                                                                    v169 = *((_QWORD *)v163 + 6);
                                                                                    if ( *((_QWORD *)v163 + 7) > 0xFu )
                                                                                    v168 = (_QWORD *)*v168;
                                                                                    v170 = *((_QWORD *)v163 + 6);
                                                                                    if ( v169 > 0xB )
                                                                                    v170 = 11;
                                                                                    v171 = sub_14029BA60(v168, "faceTexture", v170);
                                                                                    if ( v171 )
                                                                                    {
                                                                                        if ( v171 < 0 )
                                                                                        {
                                                                                        LABEL_297:
                                                                                            if ( v163 != v161 )
                                                                                            {
                                                                                                v172 = sub_1400DA420((__int64)v201, (__int64)"faceTexture");
                                                                                                v173 = sub_1400DA480(v172, (unsigned __int64 *)&v205);
                                                                                                goto LABEL_301;
                                                                                            }
                                                                                        LABEL_299:
                                                                                            if ( !(unsigned __int8)sub_140122620(v201, "faceId") )
                                                                                            goto LABEL_303;
                                                                                            v174 = sub_1400DA420((__int64)v201, (__int64)"faceId");
                                                                                            v173 = sub_1400DA480(v174, (unsigned __int64 *)&v205);
                                                                                        LABEL_301:
                                                                                            sub_140018930((char **)v182 + 30, (__int64)v173);
                                                                                            v160 = (char **)&v205;
                                                                                            goto LABEL_302;
                                                                                        }
                                                                                    }
                                                                                    else if ( v169 <= 0xB )
                                                                                    {
                                                                                        goto LABEL_297;
                                                                                    }
                                                                                }
                                                                                v163 = v161;
                                                                                goto LABEL_297;
                                                                            }
                                                                        }
                                                                        else if ( v154 <= 4 )
                                                                        {
                                                                            goto LABEL_267;
                                                                        }
                                                                    }
                                                                    v148 = v146;
                                                                    goto LABEL_267;
                                                                }
                                                            }
                                                            else if ( v126 <= 8 )
                                                            {
                                                                goto LABEL_211;
                                                            }
                                                        }
                                                        v120 = v118;
                                                        goto LABEL_211;
                                                    }
                                                }
                                                else if ( v81 <= 9 )
                                                {
                                                    goto LABEL_159;
                                                }
                                            }
                                        }
                                    LABEL_149:
                                        v84 = (float *)v182;
                                        goto LABEL_150;
                                    }
                                }
                                else if ( v54 <= 6 )
                                {
                                    goto LABEL_114;
                                }
                            }
                            v48 = v46;
                            goto LABEL_114;
                        }
                    }
                    else if ( v17 <= 8 )
                    {
                        goto LABEL_39;
                    }
                }
                v11 = v9;
                goto LABEL_39;
            }
        }
    }
    if ( lpMem[0] )
    {
        if ( v209 - (unsigned __int64)lpMem[0] >= 0x1000 )
        {
            if ( (unsigned __int64)lpMem[0] - *((_QWORD *)lpMem[0] - 1) - 8 <= 0x1F )
            {
                v7 = *((LPVOID *)lpMem[0] - 1);
                goto LABEL_9;
            }
        LABEL_15:
            __fastfail(5u);
        }
    LABEL_9:
        v8 = v7;
    LABEL_10:
        heap_free(v8);
        *(_OWORD *)lpMem = 0;
    }
LABEL_315:
    return 0;
}
