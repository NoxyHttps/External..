/* esp_avatar_draw @ 0x1401168A0  size 0x19F8 */
void esp_avatar_draw()
{
    __int64 v0;
    float v1;
    __m128 v2;
    void * v3;
    __int128 * v4;
    __int64 v5;
    unsigned __int64 v6;
    _QWORD * str;
    __int64 v8;
    __int64 v9;
    float v10;
    float v11;
    float v12;
    float v13;
    __m128 v14;
    float v15;
    float v16;
    float v17;
    float v18;
    __m128 v19;
    float v20;
    _QWORD * v21;
    unsigned __int64 v22;
    unsigned __int64 v23;
    unsigned __int64 v24;
    __int64 v25;
    unsigned __int64 v26;
    __int64 v27;
    float v28;
    float v29;
    __int64 v30;
    float v31;
    float * v32;
    float * v33;
    __int64 v34;
    float v35;
    float v36;
    float * v37;
    float v38;
    float * v39;
    float v40;
    float v41;
    int v42;
    __int64 v43;
    int v44;
    int v45;
    int v46;
    signed int v47; // edx
    float v48;
    float * v49;
    float * v50;
    float v51;
    bool v52;
    int v53;
    int v54;
    int v55;
    int v56;
    int v57;
    int v58;
    int v59;
    int v60;
    int v61;
    int v62;
    int v63;
    int v64;
    int v65;
    int v66;
    __int64 v67;
    __m128 v68;
    __m128 v69;
    __m128 v70;
    float v71;
    __int64 v72;
    char v73;
    __m128 v74;
    __m128 v75;
    __m128 v76;
    float v77;
    __int64 v78;
    __int64 v79;
    __int64 * v80;
    float v81;
    float v82;
    float v83;
    float v84;
    float v85;
    __m128 v86;
    __m128 v87;
    float v88;
    __m128 v89;
    __m128 v90;
    __m128 v91;
    __int64 v92;
    __int64 * v93;
    char * v94;
    unsigned __int64 v95;
    double v96;
    unsigned __int64 v97;
    unsigned __int64 v98;
    float v99;
    __m128 v100;
    __m128 v101;
    char * v102;
    char * v103;
    __m128 v104;
    char * v105;
    __int64 v106;
    char * v107;
    char * v108;
    char * v109;
    unsigned int * v110;
    __int64 v111;
    __int64 v112;
    unsigned int * v113;
    __m128i v114;
    __m128i v115;
    __int64 v116;
    __int64 i;
    __int64 * v118;
    int v119;
    float v120;
    int * v121;
    float v122;
    _QWORD * v123;
    _QWORD * v124;
    float v125;
    __int128 * v126;
    __int64 v127;
    unsigned __int64 v128;
    __int64 v129;
    __int128 * v130;
    __int64 v131;
    unsigned __int64 v132;
    __int64 * v133;
    __int64 * v134;
    __int64 v135;
    float v136;
    float v137;
    float v138;
    int v139;
    float v140;
    __int64 v141;
    char ** v142;
    char ** v143;
    __int64 v144; /* BYREF */
    float v145;
    float v146;
    float v147;
    float v148;
    int * v149; /* BYREF */
    __int64 v150;
    __int64 v151; /* BYREF */
    __int64 v152;
    float v153[4]; /* BYREF */
    float v154;
    float v155;
    float v156;
    float v157;
    __int64 v158; /* BYREF */
    __int64 v159[2]; /* BYREF */
    __int64 v160;
    void * v161; /* BYREF */
    __int128 v162; /* BYREF */
    __int64 * v163;
    unsigned __int64 v164;
    char * v165; /* BYREF */
    __int64 * v166;
    __int64 * v167;
    __int128 v168; /* BYREF */
    __int64 v169;
    LPVOID lpMem[2]; /* BYREF */
    _BYTE * v171;
    float v172; /* BYREF */
    int v173; /* BYREF */
    float v174; /* BYREF */
    bool v175;
    char * v176; /* BYREF */
    __int128 v177;
    int v178;
    int v179;
    __m512i v180; // [rsp+150h] [rbp+48h] BYREF
    __int64 v181;
    __int128 v182; /* BYREF */
    __int64 v183;
    __int128 v184; /* BYREF */
    __int128 v185;
    float v186;
    _OWORD v187[6]; /* BYREF */
    _OWORD v188[6]; /* BYREF */
    __int64 v189; /* BYREF */
    if ( ui_enable_radar )
    {
        v0 = sub_140023430(**((float ***)qword_141D2F480 + 1015), 0, (__int64)"##Background");
        v160 = v0;
        v1 = *(float *)&ui_radar_size;
        v2 = (__m128)*((unsigned int *)qword_141D2F480 + 4);
        v2.m128_f32[0] = (float)(v2.m128_f32[0] - *(float *)&ui_radar_size) - 24.0;
        v155 = *(float *)&ui_radar_size + 24.0;
        v157 = (float)(*(float *)&ui_radar_size + 24.0) - *(float *)&ui_radar_size;
        *(float *)&v151 = v2.m128_f32[0] - *(float *)&ui_radar_size;
        *((float *)&v151 + 1) = v157;
        *(float *)v159 = (float)(*(float *)&ui_radar_size + 24.0) + *(float *)&ui_radar_size;
        *(float *)&v158 = v2.m128_f32[0] + *(float *)&ui_radar_size;
        *((float *)&v158 + 1) = *(float *)v159;
        v149 = (int *)&g_player_list_mtx;
        LOCK(g_player_list_mtx);
        if ( !g_local_entry )
        goto LABEL_17;
        std_string_assign((unsigned __int64 *)&v162, (__int64)"HumanoidRootPart", 0x10u);
        v4 = &v162;
        if ( v164 > 0xF )
        v4 = (__int128 *)v162;
        v5 = 0xCBF29CE484222325uLL;
        if ( v163 )
        {
            do
            v5 = 0x100000001B3LL * (*((unsigned __int8 *)v4 + v6++) ^ (unsigned __int64)v5);
            while ( v6 < (unsigned __int64)v163 );
        }
        str = map_find_str(&qword_141D32678, &v149, &v162, v5);
        v8 = qword_141D32680;
        if ( str[1] )
        v8 = str[1];
        if ( v8 == qword_141D32680 )
        goto LABEL_17;
        RPM(*(_QWORD *)(v8 + 48) + 392LL, &v161, 8);
        if ( !v161 )
        goto LABEL_17;
        LODWORD(v150) = 0;
        RPM((__int64)v161 + 212 /* Velocity (Vector3) */, &v149, 12);
        v146 = *(float *)&v149;
        if ( (_mm_cvtsi128_si32((__m128i)(unsigned int)v149) & 0x7F800000) != 2139095040
        && (v154 = *((float *)&v149 + 1), (_mm_cvtsi128_si32((__m128i)HIDWORD(v149)) & 0x7F800000) != 2139095040)
        && (v147 = *(float *)&v150, (_mm_cvtsi128_si32((__m128i)(unsigned int)v150) & 0x7F800000) != 2139095040) )
        {
            UNLOCK(g_player_list_mtx);
        }
        else
        {
        LABEL_17:
            UNLOCK(g_player_list_mtx);
            if ( !g_camera )
            return;
            LODWORD(v150) = 0;
            RPM(g_camera + 252 /* equipped Tool ptr */, &v149, 12);
            v146 = *(float *)&v149;
            if ( (_mm_cvtsi128_si32((__m128i)(unsigned int)v149) & 0x7F800000) == 2139095040 )
            return;
            v154 = *((float *)&v149 + 1);
            if ( (_mm_cvtsi128_si32((__m128i)HIDWORD(v149)) & 0x7F800000) == 2139095040 )
            return;
            v147 = *(float *)&v150;
            if ( (_mm_cvtsi128_si32((__m128i)(unsigned int)v150) & 0x7F800000) == 2139095040 )
            return;
        }
        if ( g_camera )
        {
            v186 = 0.0;
            RPM(g_camera + 216 /* Camera CFrame */, &v184, 36);
            v10 = -*((float *)&v184 + 2);
            v145 = v10;
            v11 = -v186;
            v148 = v11;
            v12 = (float)(v11 * v11) + (float)(v10 * v10);
            if ( v12 < 0.0 )
            {
                v13 = sub_140298930(v9);
                v10 = v145;
                v11 = v148;
            }
            else
            {
                v13 = fsqrt(v12);
            }
            v14 = (__m128)0xBF800000;
            if ( v13 >= 0.000099999997 )
            {
                v145 = v10 / v13;
                v148 = v11 / v13;
            }
            else
            {
                v145 = 0.0;
                v148 = -1.0;
            }
            v15 = -*(float *)&v184;
            v16 = -*((float *)&v185 + 2);
            v17 = (float)(v16 * v16) + (float)(v15 * v15);
            if ( v17 < 0.0 )
            v18 = sub_140298930(v9);
            else
            v18 = fsqrt(v17);
            v19 = (__m128)0x3F800000u;
            if ( v18 >= 0.000099999997 )
            {
                v156 = v15 / v18;
                v153[0] = v16 / v18;
                v20 = v16 / v18;
            }
            else
            {
                v156 = 1.0;
                v20 = 0.0;
                v153[0] = 0.0;
            }
            sub_14003D940(v0, (__int64)&v151, (__int64)&v158, -768856012, 0.0, 0);
            v21 = (_QWORD *)qword_141D33C60;
            *(_OWORD *)lpMem = 0;
            v22 = 0xEEEEEEEEEEEEEEEFuLL
            * ((__int64)(*(_QWORD *)(qword_141D33C60 + 80) - *(_QWORD *)(qword_141D33C60 + 72)) >> 2);
            if ( v22 )
            {
                if ( v22 > 0x249249249249249LL )
                sub_1400ABF80();
                v23 = 0x8888888888888890uLL
                * ((__int64)(*(_QWORD *)(qword_141D33C60 + 80) - *(_QWORD *)(qword_141D33C60 + 72)) >> 2);
                if ( v23 )
                {
                    if ( v23 < 0x1000 )
                    {
                        v24 = operator_new(v23);
                    }
                    else
                    {
                        if ( v23 + 39 < v23 )
                        sub_140002E70();
                        v25 = operator_new(v23 + 39);
                        if ( !v25 )
                        __fastfail(5u);
                        v24 = (v25 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
                        *(_QWORD *)(v24 - 8) = v25;
                    }
                }
                else
                {
                }
                sub_140118D90(lpMem[0], lpMem[1], v24);
                sub_1401190A0(lpMem, v24, 0, v22);
            }
            v27 = v21[9];
            if ( 0xEEEEEEEEEEEEEEEFuLL * ((v21[10] - v27) >> 2) )
            {
                v28 = v147;
                v29 = v146;
                do
                {
                    v30 = 60 * v26;
                    v32 = (float *)(60 * v26 + v27 + 20);
                    v33 = (float *)(60 * v26 + v27 + 16);
                    v34 = 60 * v26 + v27;
                    v35 = *v33;
                    v36 = *(float *)(v34 + 12);
                    v37 = (float *)(v34 + 12);
                    if ( v36 > *v33 )
                    v37 = (float *)(60 * v26 + v27 + 16);
                    v38 = *v32;
                    v39 = (float *)(v34 + 12);
                    if ( v35 > v36 )
                    v39 = (float *)(60 * v26 + v27 + 16);
                    if ( v38 > *v39 )
                    v39 = (float *)(60 * v26 + v27 + 20);
                    v40 = 1.45;
                    if ( *v37 > v38 )
                    v37 = (float *)(60 * v26 + v27 + 20);
                    if ( *v37 <= 9.0 )
                    {
                        if ( *v39 < 80.0 )
                        {
                            if ( *v39 >= 28.0 )
                            v40 = 2.4000001;
                        }
                        else
                        {
                            v40 = 3.5999999;
                        }
                    }
                    v31 = *(float *)(60 * v26 + v27 + 8) - v28;
                    v41 = (float)(v31 * v31)
                    + (float)((float)(*(float *)(60 * v26 + v27) - v29) * (float)(*(float *)(60 * v26 + v27) - v29));
                    if ( v41 > (float)((float)(v40 * 180.0) * (float)(v40 * 180.0)) )
                    {
                    }
                    else
                    {
                        v42 = -7568766;
                        v43 = v21[12];
                        if ( v26 < (v21[13] - v43) >> 2 )
                        v42 = *(_DWORD *)(v43 + 4 * v26);
                        v44 = (unsigned __int8)v42;
                        v45 = BYTE1(v42);
                        v46 = BYTE2(v42);
                        v47 = (30 * (unsigned __int8)v42 + 11 * BYTE2(v42) + 59 * (unsigned int)BYTE1(v42)) / 0x64;
                        if ( v47 < 25 )
                        {
                            if ( v47 < 1 )
                            v48 = fminf(3.0, 28.0 / (float)v47);
                            v44 = 255;
                            if ( (int)(float)((float)(unsigned __int8)v42 * v48) < 255 )
                            v44 = (int)(float)((float)(unsigned __int8)v42 * v48);
                            v45 = 255;
                            if ( (int)(float)((float)BYTE1(v42) * v48) < 255 )
                            v45 = (int)(float)((float)BYTE1(v42) * v48);
                            v46 = 255;
                            if ( (int)(float)((float)BYTE2(v42) * v48) < 255 )
                            v46 = (int)(float)((float)BYTE2(v42) * v48);
                        }
                        v173 = *(_DWORD *)(v34 + 12);
                        v172 = v35;
                        v49 = &v172;
                        if ( v36 <= v35 )
                        v49 = (float *)&v173;
                        v50 = &v172;
                        if ( v35 <= v36 )
                        v50 = (float *)&v173;
                        v51 = fmaxf(v38, *v50);
                        v52 = v51 >= 0.000099999997 && (float)(fminf(v38, *v49) / v51) < 0.22;
                        v53 = 170;
                        if ( v52 )
                        v53 = 195;
                        LODWORD(v165) = v44 | ((v45 | ((v46 | (v53 << 8)) << 8)) << 8);
                        v54 = 75;
                        if ( v52 )
                        v54 = 82;
                        v55 = v46 * v54 / 100;
                        v56 = 255;
                        if ( v55 < 255 )
                        v56 = v55;
                        v57 = v45 * v54 / 100;
                        v58 = 255;
                        if ( v57 < 255 )
                        v58 = v57;
                        v59 = 255;
                        if ( v44 * v54 / 100 < 255 )
                        v59 = v44 * v54 / 100;
                        if ( v59 > 0 )
                        v60 = v59;
                        if ( v58 > 0 )
                        v61 = v58;
                        v62 = v61 << 8;
                        v63 = 200;
                        if ( v52 )
                        v63 = 130;
                        v64 = v63 << 8;
                        if ( v56 > 0 )
                        v65 = v56;
                        v66 = v60 | v62 | ((v64 | v65) << 16);
                        do
                        {
                            if ( (v67 & 1) != 0 )
                            v68 = v19;
                            else
                            v68 = v14;
                            if ( (v67 & 2) != 0 )
                            v69 = v19;
                            else
                            v69 = v14;
                            if ( (v67 & 4) != 0 )
                            v70 = v19;
                            else
                            v70 = v14;
                            v70.m128_f32[0] = v70.m128_f32[0] * *v32;
                            v69.m128_f32[0] = v69.m128_f32[0] * *v33;
                            v68.m128_f32[0] = v68.m128_f32[0] * *(float *)(v34 + 12);
                            v71 = (float)(v70.m128_f32[0] * *(float *)(v30 + v27 + 56))
                            + (float)((float)(v69.m128_f32[0] * *(float *)(v30 + v27 + 44))
                            + (float)((float)(v68.m128_f32[0] * *(float *)(v30 + v27 + 32)) + *(float *)(v30 + v27 + 8)));
                            v72 = 3 * v67;
                            *(_QWORD *)((char *)v187 + 4 * v72) = _mm_add_ps(
                            _mm_mul_ps(
                            (__m128)*(unsigned __int64 *)(v30 + v27 + 48),
                            _mm_shuffle_ps(v70, v70, 0)),
                            _mm_add_ps(
                            _mm_mul_ps(
                            (__m128)*(unsigned __int64 *)(v30 + v27 + 36),
                            _mm_shuffle_ps(v69, v69, 0)),
                            _mm_add_ps(
                            (__m128)*(unsigned __int64 *)(v30 + v27),
                            _mm_mul_ps(
                            (__m128)*(unsigned __int64 *)(v30 + v27 + 24),
                            _mm_shuffle_ps(v68, v68, 0))))).m128_u64[0];
                            *((float *)v187 + v72 + 2) = v71;
                            v73 = v67 + 1;
                            if ( (((_BYTE)v67 + 1) & 1) != 0 )
                            v74 = v19;
                            else
                            v74 = v14;
                            if ( (v73 & 2) != 0 )
                            v75 = v19;
                            else
                            v75 = v14;
                            if ( (v73 & 4) != 0 )
                            v76 = v19;
                            else
                            v76 = v14;
                            v76.m128_f32[0] = v76.m128_f32[0] * *v32;
                            v75.m128_f32[0] = v75.m128_f32[0] * *v33;
                            v74.m128_f32[0] = v74.m128_f32[0] * *(float *)(v34 + 12);
                            v77 = (float)(v76.m128_f32[0] * *(float *)(v30 + v27 + 56))
                            + (float)((float)(v75.m128_f32[0] * *(float *)(v30 + v27 + 44))
                            + (float)((float)(v74.m128_f32[0] * *(float *)(v30 + v27 + 32)) + *(float *)(v30 + v27 + 8)));
                            v78 = 3 * ((unsigned int)v67 + 1LL);
                            *(_QWORD *)((char *)v187 + 4 * v78) = _mm_add_ps(
                            _mm_mul_ps(
                            (__m128)*(unsigned __int64 *)(v30 + v27 + 48),
                            _mm_shuffle_ps(v76, v76, 0)),
                            _mm_add_ps(
                            _mm_mul_ps(
                            (__m128)*(unsigned __int64 *)(v30 + v27 + 36),
                            _mm_shuffle_ps(v75, v75, 0)),
                            _mm_add_ps(
                            (__m128)*(unsigned __int64 *)(v30 + v27),
                            _mm_mul_ps(
                            (__m128)*(unsigned __int64 *)(v30 + v27 + 24),
                            _mm_shuffle_ps(v74, v74, 0))))).m128_u64[0];
                            *((float *)v187 + v78 + 2) = v77;
                            v67 = (unsigned int)(v67 + 2);
                        }
                        while ( (int)v67 < 8 );
                        v174 = v41;
                        v175 = v52;
                        v178 = (int)v165;
                        v179 = v66;
                        v180.m512i_i64[0] = 1063675494;
                        if ( !v52 )
                        v180.m512i_i32[0] = 1067450368;
                        sub_140073520((unsigned __int64 *)&v162, 8u);
                        v80 = *((__int64 **)&v162 + 1);
                        v81 = v156;
                        v82 = v153[0];
                        v83 = v145;
                        v84 = v148;
                        v85 = v147;
                        do
                        {
                            v86 = (__m128)*((unsigned int *)v187 + 3 * v79);
                            v86.m128_f32[0] = v86.m128_f32[0] - v146;
                            v87 = (__m128)*((unsigned int *)v187 + 3 * v79 + 1);
                            v87.m128_f32[0] = v87.m128_f32[0] - v154;
                            v88 = *((float *)v187 + 3 * v79 + 2) - v85;
                            v89 = v87;
                            v89.m128_f32[0] = v87.m128_f32[0] * 0.0;
                            v90 = v89;
                            v90.m128_f32[0] = (float)((float)((float)((float)((float)(v87.m128_f32[0] * 0.0)
                            + (float)(v86.m128_f32[0] * v81))
                            + (float)(v88 * v82))
                            / 180.0)
                            * v1)
                            + v2.m128_f32[0];
                            v86.m128_f32[0] = (float)((float)(v86.m128_f32[0] * v83) + (float)(v87.m128_f32[0] * 0.0))
                            + (float)(v88 * v84);
                            v91 = _mm_xor_ps(v86, (__m128)xmmword_141B3C570);
                            v91.m128_f32[0] = (float)((float)((float)(v91.m128_f32[0] / 180.0) * v1)
                            - (float)((float)((float)(v87.m128_f32[0] / 180.0) * v1) * 0.40000001))
                            + v155;
                            v92 = _mm_unpacklo_ps(v90, v91).m128_u64[0];
                            v149 = (int *)v92;
                            *(__int64 *)((char *)&v180.m512i_i64[v79] + 4) = v92;
                            if ( v80 == v163 )
                            {
                                sub_1400BBC70((unsigned __int64 *)&v162, (unsigned __int64)v80, &v149);
                                v80 = *((__int64 **)&v162 + 1);
                            }
                            else
                            {
                                v80 = (__int64 *)(*((_QWORD *)&v162 + 1) + 8LL);
                                *((_QWORD *)&v162 + 1) += 8LL;
                            }
                            ++v79;
                        }
                        while ( v79 != 8 );
                        v14 = (__m128)0xBF800000;
                        v19 = (__m128)0x3F800000u;
                        v93 = v163;
                        v94 = (char *)v162;
                        v165 = v94;
                        v166 = v80;
                        v167 = v93;
                        sub_1401164C0((char **)&v168, &v165);
                        v95 = (__int64)(*((_QWORD *)&v168 + 1) - v168) >> 3;
                        if ( v95 < 3 )
                        goto LABEL_146;
                        v96 = 0.0;
                        if ( v95 < 4 )
                        goto LABEL_231;
                        do
                        {
                            v98 = v97 + 4;
                            v96 = v96
                            + *(float *)(v168 + 8 * ((v97 + 1) % v95) + 4) * *(float *)(v168 + 8 * v97)
                            - *(float *)(v168 + 8 * v97 + 4) * *(float *)(v168 + 8 * ((v97 + 1) % v95))
                            + *(float *)(v168 + 8 * ((v97 + 2) % v95) + 4) * *(float *)(v168 + 8 * v97 + 8)
                            - *(float *)(v168 + 8 * v97 + 12) * *(float *)(v168 + 8 * ((v97 + 2) % v95))
                            + *(float *)(v168 + 8 * ((v97 + 3) % v95) + 4) * *(float *)(v168 + 8 * v97 + 16)
                            - *(float *)(v168 + 8 * v97 + 20) * *(float *)(v168 + 8 * ((v97 + 3) % v95))
                            + *(float *)(v168 + 8 * ((v97 + 4) % v95) + 4) * *(float *)(v168 + 8 * v97 + 24)
                            - *(float *)(v168 + 8 * v97 + 28) * *(float *)(v168 + 8 * ((v97 + 4) % v95));
                            v97 = v98;
                        }
                        while ( v98 < v95 - 3 );
                        if ( v98 < v95 )
                        {
                        LABEL_231:
                            do
                            {
                                v96 = v96
                                + *(float *)(v168 + 8 * ((v97 + 1) % v95) + 4) * *(float *)(v168 + 8 * v97)
                                - *(float *)(v168 + 8 * v97 + 4) * *(float *)(v168 + 8 * ((v97 + 1) % v95));
                                ++v97;
                            }
                            while ( v97 < v95 );
                        }
                        v99 = fabs(v96 * 0.5);
                        if ( v99 <= 3.0 )
                        goto LABEL_146;
                        v100 = (__m128)LODWORD(v157);
                        v101 = (__m128)LODWORD(v159[0]);
                        sub_1401161F0(
                        (__int64 *)&v168,
                        _mm_unpacklo_ps((__m128)(unsigned int)v151, (__m128)LODWORD(v159[0])).m128_i64[0],
                        _mm_unpacklo_ps((__m128)(unsigned int)v151, (__m128)LODWORD(v157)).m128_i64[0]);
                        v102 = *((char **)&v168 + 1);
                        v103 = (char *)v168;
                        if ( *((_QWORD *)&v168 + 1) - (_QWORD)v168 < 0x18u
                        || (v104 = (__m128)(unsigned int)v158,
                        sub_1401161F0(
                        (__int64 *)&v168,
                        _mm_unpacklo_ps((__m128)(unsigned int)v158, v100).m128_i64[0],
                        _mm_unpacklo_ps((__m128)(unsigned int)v158, v101).m128_i64[0]),
                        v102 = *((char **)&v168 + 1),
                        v103 = (char *)v168,
                        *((_QWORD *)&v168 + 1) - (_QWORD)v168 < 0x18u)
                        || (sub_1401161F0(
                        (__int64 *)&v168,
                        _mm_unpacklo_ps((__m128)(unsigned int)v151, v100).m128_i64[0],
                        _mm_unpacklo_ps(v104, v100).m128_i64[0]),
                        v102 = *((char **)&v168 + 1),
                        v103 = (char *)v168,
                        *((_QWORD *)&v168 + 1) - (_QWORD)v168 < 0x18u) )
                        {
                            if ( v103 != v102 )
                            {
                                v102 = v103;
                                *((_QWORD *)&v168 + 1) = v103;
                            }
                        }
                        else
                        {
                            sub_1401161F0(
                            (__int64 *)&v168,
                            _mm_unpacklo_ps(v104, v101).m128_i64[0],
                            _mm_unpacklo_ps((__m128)(unsigned int)v151, v101).m128_i64[0]);
                            v102 = *((char **)&v168 + 1);
                            v103 = (char *)v168;
                            if ( *((_QWORD *)&v168 + 1) - (_QWORD)v168 < 0x18u )
                            {
                                if ( (_QWORD)v168 != *((_QWORD *)&v168 + 1) )
                                v102 = (char *)v168;
                                *((_QWORD *)&v168 + 1) = v102;
                            }
                        }
                        if ( (unsigned __int64)(v102 - v103) < 0x18 )
                        {
                        LABEL_146:
                            v106 = *((_QWORD *)&v177 + 1);
                            v102 = (char *)v177;
                            v103 = v176;
                        }
                        else
                        {
                            v105 = v176;
                            if ( v176 )
                            {
                                if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)&v177 + 1) - (_QWORD)v176) >> 3)) >= 0x1000 )
                                {
                                    if ( (unsigned __int64)&v176[-*((_QWORD *)v176 - 1) - 8] > 0x1F )
                                    __fastfail(5u);
                                    v105 = *((char **)v176 - 1);
                                }
                                heap_free(v105);
                            }
                            v176 = v103;
                            *(_QWORD *)&v177 = v102;
                            v106 = v169;
                            *((_QWORD *)&v177 + 1) = v169;
                        }
                        v107 = (char *)lpMem[1];
                        if ( lpMem[1] == v171 )
                        {
                            sub_140118E40(lpMem, lpMem[1], &v174);
                        }
                        else
                        {
                            *(float *)lpMem[1] = v174;
                            v107[4] = v175;
                            *((_QWORD *)v107 + 1) = v103;
                            *((_QWORD *)v107 + 2) = v102;
                            *((_QWORD *)v107 + 3) = v106;
                            *((_DWORD *)v107 + 8) = v178;
                            *((_DWORD *)v107 + 9) = v179;
                            *(__m512i *)(v107 + 40) = v180;
                            *((_DWORD *)v107 + 26) = v181;
                            lpMem[1] = (char *)lpMem[1] + 112;
                        }
                        v28 = v147;
                        v29 = v146;
                        v26 = (unsigned __int64)v161;
                    }
                    v161 = (void *)++v26;
                    v27 = v21[9];
                }
                while ( v26 < 0xEEEEEEEEEEEEEEEFuLL * ((v21[10] - v27) >> 2) );
                v20 = v153[0];
                v0 = v160;
            }
            sub_140118840(
            lpMem[0],
            lpMem[1],
            0x6DB6DB6DB6DB6DB7LL * (((char *)lpMem[1] - (char *)lpMem[0]) >> 4),
            (unsigned __int8)v152);
            v188[0] = _mm_load_si128((const __m128i *)&xmmword_141B3BF50);
            v188[1] = _mm_load_si128((const __m128i *)&xmmword_141B3BE60);
            v188[2] = _mm_load_si128((const __m128i *)&xmmword_141B3C040);
            v188[3] = _mm_load_si128((const __m128i *)&xmmword_141B3BFB0);
            v188[4] = _mm_load_si128((const __m128i *)&xmmword_141B3BFD0);
            v188[5] = _mm_load_si128((const __m128i *)&xmmword_141B3C030);
            v108 = (char *)lpMem[1];
            v109 = (char *)lpMem[0];
            if ( lpMem[0] != lpMem[1] )
            {
                do
                {
                    v110 = *((unsigned int **)v109 + 2);
                    v111 = *((_QWORD *)v109 + 1);
                    v112 = ((__int64)v110 - v111) >> 3;
                    if ( (unsigned __int64)(v112 - 3) <= 0x3D )
                    {
                        v113 = *((unsigned int **)v109 + 1);
                        if ( (unsigned int *)v111 == v110 )
                        {
                        LABEL_164:
                            sub_14003C740(v0, v111, v112, *((_DWORD *)v109 + 8));
                        }
                        else
                        {
                            while ( 1 )
                            {
                                v114 = (__m128i)*v113;
                                if ( (_mm_cvtsi128_si32(v114) & 0x7F800000) == 2139095040 )
                                break;
                                v115 = (__m128i)v113[1];
                                if ( (_mm_cvtsi128_si32(v115) & 0x7F800000) == 2139095040
                                || *(float *)v114.m128i_i32 < -10000.0
                                || *(float *)v114.m128i_i32 > 10000.0
                                || *(float *)v115.m128i_i32 < -10000.0
                                || *(float *)v115.m128i_i32 > 10000.0 )
                                {
                                    break;
                                }
                                v113 += 2;
                                if ( v113 == v110 )
                                goto LABEL_164;
                            }
                        }
                    }
                    v109 += 112;
                }
                while ( v109 != v108 );
                v108 = (char *)lpMem[1];
                v109 = (char *)lpMem[0];
            }
            v116 = v151;
            for ( i = v158; v109 != v108; v109 += 112 )
            {
                v118 = (__int64 *)v188;
                do
                {
                    *(_QWORD *)v153 = 0;
                    if ( sub_140115EA0(
                    v116,
                    i,
                    *(_QWORD *)&v109[8 * *(int *)v118 + 44],
                    *(_QWORD *)&v109[8 * *((int *)v118 + 1) + 44],
                    (float *)&v165,
                    v153) )
                    {
                        v119 = *((_DWORD *)v109 + 9);
                        if ( (v119 & 0xFF000000) != 0 )
                        {
                            v120 = *((float *)v109 + 10);
                            *(float *)&v161 = *(float *)&v165 + 0.5;
                            *((float *)&v161 + 1) = *((float *)&v165 + 1) + 0.5;
                            sub_140038AC0((int *)(v0 + 80), (__int64 *)&v161);
                            *(float *)&v144 = v153[0] + 0.5;
                            *((float *)&v144 + 1) = v153[1] + 0.5;
                            sub_140038AC0((int *)(v0 + 80), &v144);
                            sub_14003B910(v0, *(unsigned __int64 **)(v0 + 88), *(_DWORD *)(v0 + 80), v119, 0, v120);
                            *(_DWORD *)(v0 + 80) = 0;
                        }
                    }
                    ++v118;
                }
                while ( v118 != &v189 );
            }
            v121 = (int *)(v0 + 80);
            v149 = (int *)(v0 + 80);
            *(_QWORD *)v153 = 0;
            v122 = *(float *)v159;
            if ( sub_140115EA0(
            v116,
            i,
            _mm_unpacklo_ps(v2, (__m128)LODWORD(v157)).m128_i64[0],
            _mm_unpacklo_ps(v2, (__m128)LODWORD(v159[0])).m128_i64[0],
            (float *)&v165,
            v153) )
            {
                *(float *)v159 = *(float *)&v165 + 0.5;
                *((float *)v159 + 1) = *((float *)&v165 + 1) + 0.5;
                sub_140038AC0((int *)(v0 + 80), v159);
                *(float *)&v165 = v153[0] + 0.5;
                *((float *)&v165 + 1) = v153[1] + 0.5;
                sub_140038AC0((int *)(v0 + 80), (__int64 *)&v165);
                sub_14003B910(v0, *(unsigned __int64 **)(v0 + 88), *v121, 603979775, 0, v19.m128_f32[0]);
                *v121 = 0;
            }
            if ( sub_140115EA0(
            v116,
            i,
            _mm_unpacklo_ps((__m128)(unsigned int)v151, (__m128)LODWORD(v155)).m128_i64[0],
            _mm_unpacklo_ps((__m128)(unsigned int)v158, (__m128)LODWORD(v155)).m128_i64[0],
            (float *)&v144,
            (float *)&v161) )
            {
                *(float *)&v165 = *(float *)&v144 + 0.5;
                *((float *)&v165 + 1) = *((float *)&v144 + 1) + 0.5;
                sub_140038AC0((int *)(v0 + 80), (__int64 *)&v165);
                *(float *)&v144 = *(float *)&v161 + 0.5;
                *((float *)&v144 + 1) = *((float *)&v161 + 1) + 0.5;
                sub_140038AC0((int *)(v0 + 80), &v144);
                sub_14003B910(v0, *(unsigned __int64 **)(v0 + 88), *v121, 603979775, 0, v19.m128_f32[0]);
                *v121 = 0;
            }
            v161 = &g_player_list_mtx;
            LOCK(g_player_list_mtx);
            sub_14007E660(
            (__int64 *)&v182,
            g_player_list,
            0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)&g_player_list + 1) - g_player_list) >> 3));
            UNLOCK(g_player_list_mtx);
            if ( g_players_svc )
            {
                RPM(g_players_svc + 304 /* Transparency */, &v161, 8);
                v3 = v161;
            }
            v123 = *((_QWORD **)&v182 + 1);
            v124 = (_QWORD *)v182;
            if ( (_QWORD)v182 != *((_QWORD *)&v182 + 1) )
            {
                v125 = v145;
                do
                {
                    if ( *v124 )
                    {
                        std_string_assign((unsigned __int64 *)&v162, (__int64)"HumanoidRootPart", 0x10u);
                        v126 = &v162;
                        if ( v164 > 0xF )
                        v126 = (__int128 *)v162;
                        v127 = 0xCBF29CE484222325uLL;
                        if ( v163 )
                        {
                            do
                            v127 = 0x100000001B3LL * (*((unsigned __int8 *)v126 + v128++) ^ (unsigned __int64)v127);
                            while ( v128 < (unsigned __int64)v163 );
                            v121 = v149;
                        }
                        v129 = map_find_str(v124 + 11, v159, &v162, v127)[1];
                        if ( !v129 )
                        v129 = v124[12];
                        if ( v129 != v124[12] )
                        goto LABEL_201;
                        v162 = "Head";
                        v130 = &v162;
                        if ( v164 > 0xF )
                        v130 = (__int128 *)v162;
                        v131 = 0xCBF29CE484222325uLL;
                        if ( v163 )
                        {
                            do
                            v131 = 0x100000001B3LL * (*((unsigned __int8 *)v130 + v132++) ^ (unsigned __int64)v131);
                            while ( v132 < (unsigned __int64)v163 );
                            v121 = v149;
                        }
                        v133 = map_find_str(v124 + 11, v153, &v162, v131) + 1;
                        v134 = v124 + 12;
                        if ( *v133 )
                        v134 = v133;
                        v129 = *v134;
                        if ( v129 != v124[12] )
                        {
                        LABEL_201:
                            RPM(*(_QWORD *)(v129 + 48) + 392LL, &v161, 8);
                            if ( v161 )
                            {
                                LODWORD(v166) = 0;
                                RPM((__int64)v161 + 212 /* Velocity (Vector3) */, &v165, 12);
                                v136 = (float)(*((float *)&v165 + 1) - v154) * 0.0;
                                v137 = (float)((float)((float)((float)-(float)((float)(v136
                                + (float)((float)(*(float *)&v165 - v146) * v125))
                                + (float)((float)(*(float *)&v166 - v147) * v148))
                                / 180.0)
                                * v1)
                                - (float)((float)((float)((float)(*((float *)&v165 + 1) - v154) / 180.0) * v1) * 0.40000001))
                                + v155;
                                v138 = (float)((float)((float)((float)((float)((float)(*(float *)&v165 - v146) * v156) + v136)
                                + (float)((float)(*(float *)&v166 - v147) * v20))
                                / 180.0)
                                * v1)
                                + v2.m128_f32[0];
                                *(float *)&v144 = v138;
                                *((float *)&v144 + 1) = v137;
                                if ( v138 >= *(float *)&v151 && *(float *)&v158 >= v138 && v137 >= v157 && v122 >= v137 )
                                {
                                    v139 = -11513601;
                                    if ( (void *)*v124 == v3 )
                                    {
                                        v139 = -14256;
                                        v140 = 4.0;
                                    }
                                    else
                                    {
                                        v140 = 3.0;
                                    }
                                    if ( v140 >= 0.5 )
                                    {
                                        v141 = v160;
                                        sub_14003D0B0(v160, (__int64)&v144, v140, v135, 1085820553, 11);
                                        sub_14003C740(v141, *(_QWORD *)(v141 + 88), *v121, v139);
                                        *v121 = 0;
                                    }
                                }
                            }
                        }
                    }
                    v124 += 27;
                }
                while ( v124 != v123 );
            }
            sub_14006C670((void **)&v182);
            v142 = (char **)lpMem[0];
            if ( lpMem[0] )
            {
                v143 = (char **)lpMem[1];
                if ( lpMem[0] != lpMem[1] )
                {
                    do
                    {
                        v142 += 14;
                    }
                    while ( v142 != v143 );
                    v142 = (char **)lpMem[0];
                }
                if ( (unsigned __int64)(16 * ((v171 - (_BYTE *)v142) >> 4)) >= 0x1000 )
                {
                    if ( (unsigned __int64)((char *)v142 - *(v142 - 1) - 8) > 0x1F )
                    __fastfail(5u);
                    v142 = (char **)*(v142 - 1);
                }
                heap_free(v142);
            }
        }
    }
}
