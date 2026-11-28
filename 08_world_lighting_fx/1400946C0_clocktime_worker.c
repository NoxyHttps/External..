/* clocktime_worker @ 0x1400946C0  size 0x1554 */
void __noreturn clocktime_worker()
{
    __int64 * ThreadLocalStoragePointer;
    __int64 v1;
    _OWORD * v2;
    __m128i * v3;
    float v4;
    char v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    float v14;
    __int64 * v15;
    __int64 * i;
    __int64 * v17;
    __int64 v18;
    _QWORD * v19;
    __int64 v20;
    __int64 v21;
    __int128 v22;
    float v23;
    __int64 v24;
    float v25;
    double v26;
    float v27;
    __int64 v28;
    float v29;
    float v30;
    float v31;
    float v32;
    float v33;
    float * v34;
    __m128 v35;
    __m128 v36;
    __int64 v37;
    float v38;
    __m128 v39;
    __int64 v40;
    __int64 v41;
    float v42;
    float v43;
    float v44;
    float v45;
    float v46;
    float v47;
    float * v48;
    __m128 v49;
    float v50;
    int v51;
    unsigned __int64 * v52;
    float v53;
    float v54;
    float v55;
    __int64 v56;
    float v57;
    float v58;
    __m128 v59;
    __m128 v60;
    float v61;
    __int64 v62;
    float v63;
    float v64;
    float v65;
    unsigned __int64 v66;
    float v67;
    __int64 v68;
    int v69;
    __int64 v70;
    int v71;
    __int64 v72;
    float v73;
    int v74;
    __int64 v75;
    int v76;
    __int64 v77;
    int v78;
    __int64 v79;
    int v80;
    float v81;
    __int64 v82; /* BYREF */
    int v83;
    __int64 v84; /* BYREF */
    int v85;
    __int64 v86; /* BYREF */
    int v87;
    __int64 v88; /* BYREF */
    float v89;
    __int64 v90; /* BYREF */
    float v91;
    __int64 v92; /* BYREF */
    int v93;
    __int64 v94; /* BYREF */
    int v95;
    __int64 v96; /* BYREF */
    int v97;
    unsigned __int64 v98; /* BYREF */
    float v99;
    unsigned __int64 v100; /* BYREF */
    float v101;
    _DWORD v102[4]; /* BYREF */
    _DWORD v103[4]; /* BYREF */
    _DWORD v104[4]; /* BYREF */
    __int64 v105; /* BYREF */
    int v106;
    __int64 v107; /* BYREF */
    int v108;
    __int64 v109; /* BYREF */
    int v110;
    _DWORD v111[4]; /* BYREF */
    unsigned __int64 v112; /* BYREF */
    int v113;
    unsigned __int64 v114; /* BYREF */
    float v115;
    unsigned __int64 v116; /* BYREF */
    float v117;
    unsigned __int64 v118; /* BYREF */
    float v119;
    unsigned __int64 v120; /* BYREF */
    float v121;
    __m128i v122;
    __m128i si128;
    __m128i v124;
    __m128i v125;
    __m128i v126;
    __m128i v127;
    __m128i v128;
    __m128i v129;
    __m128i v130;
    __m128i v131;
    __m128i v132;
    __m128i v133;
    __m128 v134[2]; /* BYREF */
    __int64 v135; /* BYREF */
    float v136[10]; /* BYREF */
    float v137; /* BYREF */
    int v138; /* BYREF */
    float v139; /* BYREF */
    __int64 v140; /* BYREF */
    float v141; /* BYREF */
    __int128 v142; /* BYREF */
    __int64 v143;
    ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
    v1 = *ThreadLocalStoragePointer;
    if ( dword_141D32810 > *(_DWORD *)(*ThreadLocalStoragePointer + 16) )
    {
        once_begin(&dword_141D32810);
        if ( dword_141D32810 == -1 )
        {
            si128 = _mm_load_si128((const __m128i *)&xmmword_141B3BE00);
            v124 = _mm_load_si128((const __m128i *)&xmmword_141B3C2F0);
            v125 = _mm_load_si128((const __m128i *)&xmmword_141B3C340);
            v126 = _mm_load_si128((const __m128i *)&xmmword_141B3C310);
            v127 = _mm_load_si128((const __m128i *)&xmmword_141B3C480);
            v128 = _mm_load_si128((const __m128i *)&xmmword_141B3C490);
            v129 = _mm_load_si128((const __m128i *)&xmmword_141B3C2D0);
            v130 = _mm_load_si128((const __m128i *)&xmmword_141B3C320);
            v131 = _mm_load_si128((const __m128i *)&xmmword_141B3C330);
            v132 = _mm_load_si128((const __m128i *)&xmmword_141B3BE20);
            v133 = _mm_load_si128((const __m128i *)&xmmword_141B3BE30);
            xmmword_141D32818 = 0;
            qword_141D32828 = 0;
            v2 = (_OWORD *)operator_new(192);
            *(_QWORD *)&xmmword_141D32818 = v2;
            qword_141D32828 = (__int64)(v2 + 12);
            *v2 = 0;
            v2[1] = si128;
            v2[2] = v124;
            v2[3] = v125;
            v2[4] = v126;
            v2[5] = v127;
            v2[6] = v128;
            v2[7] = v129;
            v2[8] = v130;
            v2[9] = v131;
            v2[10] = v132;
            v2[11] = v133;
            *((_QWORD *)&xmmword_141D32818 + 1) = v2 + 12;
            sub_140260740(sub_1402AA410);
            once_end(&dword_141D32810);
        }
    }
    if ( dword_141D32830 > *(_DWORD *)(v1 + 16) )
    {
        once_begin(&dword_141D32830);
        if ( dword_141D32830 == -1 )
        {
            v122 = _mm_load_si128((const __m128i *)&xmmword_141B3C2A0);
            si128 = _mm_load_si128((const __m128i *)&xmmword_141B3C280);
            v124 = _mm_load_si128((const __m128i *)&xmmword_141B3BE10);
            v125 = _mm_load_si128((const __m128i *)&xmmword_141B3BEE0);
            v126 = _mm_load_si128((const __m128i *)&xmmword_141B3C3A0);
            v127 = _mm_load_si128((const __m128i *)&xmmword_141B3C3B0);
            v128 = _mm_load_si128((const __m128i *)&xmmword_141B3C270);
            v129 = _mm_load_si128((const __m128i *)&xmmword_141B3C260);
            v130 = _mm_load_si128((const __m128i *)&xmmword_141B3C290);
            v131 = _mm_load_si128((const __m128i *)&xmmword_141B3C2C0);
            xmmword_141D327F8 = 0;
            qword_141D32808 = 0;
            v3 = (__m128i *)operator_new(160);
            *(_QWORD *)&xmmword_141D327F8 = v3;
            qword_141D32808 = (__int64)v3[10].m128i_i64;
            v3[1] = si128;
            v3[2] = v124;
            v3[3] = v125;
            v3[4] = v126;
            v3[5] = v127;
            v3[6] = v128;
            v3[7] = v129;
            v3[8] = v130;
            v3[9] = v131;
            *((_QWORD *)&xmmword_141D327F8 + 1) = v3 + 10;
            sub_140260740(sub_1402AA400);
            once_end(&dword_141D32830);
        }
    }
    v4 = -1.0;
    v138 = -1082130432;
    v14 = 0.0;
    v81 = 0.0;
    while ( 1 )
    {
        do
        {
        LABEL_8:
            SLEEP_MS(50);
        }
        while ( !g_datamodel );
        get_children((__int64)&dword_141D32748, (unsigned __int64 *)&v142);
        v17 = *((__int64 **)&v142 + 1);
        for ( i = (__int64 *)v142; ; ++i )
        {
            if ( i == v17 )
            {
                goto LABEL_8;
            }
            v18 = sub_140131BF0(i, v134);
            if ( *(_QWORD *)(v18 + 24) <= 0xFu )
            v19 = (_QWORD *)v18;
            else
            v19 = *(_QWORD **)v18;
            if ( *(_QWORD *)(v18 + 16) != 8 )
            {
                continue;
            }
            v20 = *(_QWORD *)"Lighting" - *v19;
            if ( !v20 )
            break;
        }
        v21 = *i;
        if ( v21 )
        {
            if ( cfg_clocktime_enabled )
            {
                if ( !v5 )
                {
                    RPM(v21 + 360 /* Player.Team pointer */, &v94, 12);
                    v6 = v94;
                    v68 = v94;
                    v7 = HIDWORD(v94);
                    v8 = v95;
                    v69 = v95;
                    RPM(v21 + 348, &v96, 12);
                    v9 = v96;
                    v70 = v96;
                    v10 = HIDWORD(v96);
                    v11 = v97;
                    v71 = v97;
                    RPM(v21 + 376, &v82, 12);
                    v12 = v82;
                    v72 = v82;
                    v13 = HIDWORD(v82);
                    v74 = v83;
                    RPM(v21 + 388, &v84, 12);
                    v75 = v84;
                    v76 = v85;
                    RPM(v21 + 336, &v86, 12);
                    v77 = v86;
                    v78 = v87;
                    RPM(v21 + 400 /* DataModel game id */, &v92, 12);
                    v79 = v92;
                    v80 = v93;
                    v137 = 0.0;
                    RPM(v21 + 372, &v137, 4);
                    v14 = v137;
                    v137 = 0.0;
                    RPM(v21 + 200, &v137, 4);
                    v81 = v137;
                }
                v139 = cfg_clocktime_clock_time;
                if ( cfg_clocktime_clock_time != v4 )
                {
                    v22 = LODWORD(cfg_clocktime_clock_time);
                    *(float *)&v22 = cfg_clocktime_clock_time * 3600.0;
                    RPM(v21 + 308, &v138, 4);
                    v141 = 0.0;
                    RPM(v21 + 284, &v141, 4);
                    v23 = *(float *)&v22 - (float)((float)sub_140295E80() * 86400.0);
                    v25 = sub_1402985E0(v24);
                    v26 = sub_140295990();
                    v27 = -*(float *)&v26;
                    v137 = -*(float *)&v26;
                    sub_140295E80();
                    sub_140295990();
                    v29 = 0.0 - v27;
                    v30 = v25 - 0.0;
                    v31 = (float)(v27 * 0.0) - (float)(v25 * 0.0);
                    v32 = (float)((float)(v30 * v30) + (float)(v29 * v29)) + (float)(v31 * v31);
                    if ( v32 < 0.0 )
                    v33 = sub_140298930(v28);
                    else
                    v33 = fsqrt(v32);
                    if ( v33 >= 0.000099999997 )
                    {
                        *(float *)&v88 = (float)(1.0 / v33) * v29;
                        *((float *)&v88 + 1) = (float)(1.0 / v33) * v30;
                        v89 = (float)(1.0 / v33) * v31;
                    }
                    else
                    {
                        v89 = 0.0;
                    }
                    v34 = sub_140094570(v136, (float *)&v88);
                    v73 = (float)((float)(v25 * v34[3]) + (float)(v137 * v34[4])) + (float)(v34[5] * 0.0);
                    v35 = (__m128)LODWORD(v137);
                    v35.m128_f32[0] = (float)((float)(v137 * v34[1]) + (float)(v25 * *v34)) + (float)(v34[2] * 0.0);
                    v134[0] = v35;
                    v98 = __PAIR64__(LODWORD(v73), v35.m128_u32[0]);
                    v137 = (float)((float)(v137 * v34[7]) + (float)(v25 * v34[6])) + (float)(v34[8] * 0.0);
                    v99 = v137;
                    sub_140295E80();
                    v36.m128_u64[1] = *((_QWORD *)&v22 + 1);
                    v38 = sub_1402985E0(v37);
                    *(double *)v36.m128_u64 = sub_140295990();
                    v39 = _mm_xor_ps(v36, (__m128)xmmword_141B3C570);
                    sub_1402985E0(v40);
                    v42 = 0.0 - v39.m128_f32[0];
                    v43 = v38 - 0.0;
                    v44 = (float)(v39.m128_f32[0] * 0.0) - (float)(v38 * 0.0);
                    v45 = (float)((float)(v43 * v43) + (float)(v42 * v42)) + (float)(v44 * v44);
                    if ( v45 < 0.0 )
                    v46 = sub_140298930(v41);
                    else
                    v46 = fsqrt(v45);
                    v47 = 1.0;
                    if ( v46 >= 0.000099999997 )
                    {
                        *(float *)&v90 = (float)(1.0 / v46) * v42;
                        *((float *)&v90 + 1) = (float)(1.0 / v46) * v43;
                        v91 = (float)(1.0 / v46) * v44;
                    }
                    else
                    {
                        v91 = 0.0;
                    }
                    v48 = sub_140094570(v136, (float *)&v90);
                    v49 = v39;
                    v49.m128_f32[0] = (float)((float)(v39.m128_f32[0] * v48[1]) + (float)(v38 * *v48)) + (float)(v48[2] * 0.0);
                    *(float *)&v100 = v49.m128_f32[0];
                    *(float *)&v140 = (float)((float)(v39.m128_f32[0] * v48[4]) + (float)(v38 * v48[3])) + (float)(v48[5] * 0.0);
                    HIDWORD(v100) = v140;
                    v50 = (float)((float)(v39.m128_f32[0] * v48[7]) + (float)(v38 * v48[6])) + (float)(v48[8] * 0.0);
                    v101 = v50;
                    v52 = &v98;
                    if ( v73 <= -0.30000001 )
                    v52 = &v100;
                    if ( (_QWORD)xmmword_141D327F8 == *((_QWORD *)&xmmword_141D327F8 + 1) )
                    {
                        v53 = 1.0;
                        v54 = 1.0;
                        v55 = 1.0;
                    }
                    else if ( *(float *)xmmword_141D327F8 < v23 )
                    {
                        if ( v23 >= *(float *)(*((_QWORD *)&xmmword_141D327F8 + 1) - 16LL)
                        || (v56 = 0, (__int64)(*((_QWORD *)&xmmword_141D327F8 + 1) - xmmword_141D327F8) >> 4 == 1) )
                        {
                        LABEL_49:
                            v55 = *(float *)(*((_QWORD *)&xmmword_141D327F8 + 1) - 4LL);
                            v54 = *(float *)(*((_QWORD *)&xmmword_141D327F8 + 1) - 8LL);
                            v53 = *(float *)(*((_QWORD *)&xmmword_141D327F8 + 1) - 12LL);
                        }
                        else
                        {
                            while ( 1 )
                            {
                                v57 = *(float *)(xmmword_141D327F8 + 16 * v56);
                                if ( v23 >= v57 )
                                {
                                    v58 = *(float *)(xmmword_141D327F8 + 16 * v56 + 16);
                                    if ( v58 >= v23 )
                                    break;
                                }
                                if ( ++v56 >= (unsigned __int64)(((__int64)(*((_QWORD *)&xmmword_141D327F8 + 1) - xmmword_141D327F8) >> 4)
                                - 1) )
                                goto LABEL_49;
                            }
                            v61 = (float)(v23 - v57) / (float)(v58 - v57);
                            v53 = (float)((float)(*(float *)(xmmword_141D327F8 + 16 * v56 + 20)
                            - *(float *)(xmmword_141D327F8 + 16 * v56 + 4))
                            * v61)
                            + *(float *)(xmmword_141D327F8 + 16 * v56 + 4);
                            v54 = (float)((float)(*(float *)(xmmword_141D327F8 + 16 * v56 + 24)
                            - *(float *)(xmmword_141D327F8 + 16 * v56 + 8))
                            * v61)
                            + *(float *)(xmmword_141D327F8 + 16 * v56 + 8);
                            v55 = (float)((float)(*(float *)(xmmword_141D327F8 + 16 * v56 + 28)
                            - *(float *)(xmmword_141D327F8 + 16 * v56 + 12))
                            * v61)
                            + *(float *)(xmmword_141D327F8 + 16 * v56 + 12);
                        }
                    }
                    else
                    {
                        v53 = *(float *)(xmmword_141D327F8 + 4);
                        v54 = *(float *)(xmmword_141D327F8 + 8);
                        v55 = *(float *)(xmmword_141D327F8 + 12);
                    }
                    if ( (_QWORD)xmmword_141D32818 == *((_QWORD *)&xmmword_141D32818 + 1) )
                    {
                        v59 = (__m128)0x3F800000u;
                        v60 = (__m128)0x3F800000u;
                    }
                    else if ( *(float *)xmmword_141D32818 < v23 )
                    {
                        if ( v23 >= *(float *)(*((_QWORD *)&xmmword_141D32818 + 1) - 16LL)
                        || (v62 = 0, (__int64)(*((_QWORD *)&xmmword_141D32818 + 1) - xmmword_141D32818) >> 4 == 1) )
                        {
                        LABEL_60:
                            v47 = *(float *)(*((_QWORD *)&xmmword_141D32818 + 1) - 4LL);
                            v60 = (__m128)*(unsigned int *)(*((_QWORD *)&xmmword_141D32818 + 1) - 8LL);
                            v59 = (__m128)*(unsigned int *)(*((_QWORD *)&xmmword_141D32818 + 1) - 12LL);
                        }
                        else
                        {
                            while ( 1 )
                            {
                                v63 = *(float *)(xmmword_141D32818 + 16 * v62);
                                if ( v23 >= v63 )
                                {
                                    v64 = *(float *)(xmmword_141D32818 + 16 * v62 + 16);
                                    if ( v64 >= v23 )
                                    break;
                                }
                                if ( ++v62 >= (unsigned __int64)(((__int64)(*((_QWORD *)&xmmword_141D32818 + 1) - xmmword_141D32818) >> 4)
                                - 1) )
                                goto LABEL_60;
                            }
                            v67 = (float)(v23 - v63) / (float)(v64 - v63);
                            v59 = (__m128)*(unsigned int *)(xmmword_141D32818 + 16 * v62 + 20);
                            v59.m128_f32[0] = (float)((float)(v59.m128_f32[0] - *(float *)(xmmword_141D32818 + 16 * v62 + 4)) * v67)
                            + *(float *)(xmmword_141D32818 + 16 * v62 + 4);
                            v60 = (__m128)*(unsigned int *)(xmmword_141D32818 + 16 * v62 + 24);
                            v60.m128_f32[0] = (float)((float)(v60.m128_f32[0] - *(float *)(xmmword_141D32818 + 16 * v62 + 8)) * v67)
                            + *(float *)(xmmword_141D32818 + 16 * v62 + 8);
                            v47 = (float)((float)(*(float *)(xmmword_141D32818 + 16 * v62 + 28)
                            - *(float *)(xmmword_141D32818 + 16 * v62 + 12))
                            * v67)
                            + *(float *)(xmmword_141D32818 + 16 * v62 + 12);
                        }
                    }
                    else
                    {
                        v59 = (__m128)*(unsigned int *)(xmmword_141D32818 + 4);
                        v60 = (__m128)*(unsigned int *)(xmmword_141D32818 + 8);
                        v47 = *(float *)(xmmword_141D32818 + 12);
                    }
                    v4 = v139;
                    v138 = LODWORD(v139);
                    v65 = v141 * 0.34999999;
                    v112 = *v52;
                    v113 = *((_DWORD *)v52 + 2);
                    WPM(v21 + 360 /* Player.Team pointer */, &v112, 12);
                    v111[0] = fmaxf(v65, v53);
                    v111[1] = fmaxf(v65, v54);
                    v111[2] = fmaxf(v65, v55);
                    WPM(v21 + 348, v111, 12);
                    v98 = _mm_unpacklo_ps(v134[0], (__m128)LODWORD(v73)).m128_u64[0];
                    v114 = v98;
                    v115 = v137;
                    WPM(v21 + 376, &v114, 12);
                    v100 = _mm_unpacklo_ps(v49, (__m128)(unsigned int)v140).m128_u64[0];
                    v116 = v100;
                    v117 = v50;
                    WPM(v21 + 388, &v116, 12);
                    v66 = _mm_unpacklo_ps(v59, v60).m128_u64[0];
                    v118 = v66;
                    v119 = v47;
                    WPM(v21 + 336, &v118, 12);
                    v120 = v66;
                    v121 = v47;
                    WPM(v21 + 400 /* DataModel game id */, &v120, 12);
                    LOBYTE(v51) = v73 <= -0.30000001;
                    LODWORD(v140) = v51;
                    WPM(v21 + 372, &v140, 4);
                    *(float *)&v140 = v4;
                    WPM(v21 + 200, &v140, 4);
                    v6 = v68;
                    v7 = HIDWORD(v68);
                    v8 = v69;
                    v9 = v70;
                    v10 = HIDWORD(v70);
                    v11 = v71;
                    v12 = v72;
                    v13 = HIDWORD(v72);
                }
            }
            else
            {
                if ( v5 )
                {
                    v102[0] = v6;
                    v102[2] = v8;
                    WPM(v21 + 360 /* Player.Team pointer */, v102, 12);
                    v103[0] = v9;
                    v103[2] = v11;
                    WPM(v21 + 348, v103, 12);
                    v104[0] = v12;
                    v104[2] = v74;
                    WPM(v21 + 376, v104, 12);
                    v105 = v75;
                    v106 = v76;
                    WPM(v21 + 388, &v105, 12);
                    v107 = v77;
                    v108 = v78;
                    WPM(v21 + 336, &v107, 12);
                    v109 = v79;
                    v110 = v80;
                    WPM(v21 + 400 /* DataModel game id */, &v109, 12);
                    v139 = v14;
                    WPM(v21 + 372, &v139, 4);
                    v139 = v81;
                    WPM(v21 + 200, &v139, 4);
                }
                v4 = -1.0;
                v138 = -1082130432;
            }
        }
    }
}
