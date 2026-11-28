/* imgui_draw_register_page @ 0x1400FE9D0  size 0x23D2 */
__int64 imgui_draw_register_page()
{
    _DWORD * v0;
    int v1;
    __int64 v2;
    __m128 v3;
    __m128 v4;
    __m128 si128;
    char * v6;
    char * v7;
    _QWORD * v8;
    __int64 v9;
    __int64 v10;
    float v11;
    float v12;
    float v13;
    float v14;
    int v15;
    int v16;
    _DWORD * v17;
    __int64 v18;
    void (__fastcall *v19)(LPVOID, _QWORD, const char *); // rax
    _QWORD * v20;
    int v21;
    __int64 v22;
    __int64 v23;
    __int64 v24;
    float v25;
    float v26;
    __m128 v27;
    _QWORD * v28;
    __int64 v29;
    __int64 v30;
    float v31;
    __int64 v32;
    _QWORD * v33;
    __int64 v34;
    __int64 v35;
    float v36;
    __int64 v37;
    _DWORD * v38;
    float v39;
    float v40;
    float v41;
    float * v42;
    float v43;
    float v44;
    float v45;
    float * v46;
    char * v47;
    _DWORD * v48;
    _QWORD * v49;
    _QWORD * v50;
    __int64 v51;
    __int64 v52;
    float v53;
    __int64 v54;
    _QWORD * v55;
    __int64 v56;
    __int64 v57;
    float v58;
    __int64 v59;
    _DWORD * v60;
    float v61;
    float v62;
    float v63;
    float * v64;
    float v65;
    float v66;
    float v67;
    float * v68;
    char * v69;
    _DWORD * v70;
    _QWORD * v71;
    _QWORD * v72;
    __int64 v73;
    __int64 v74;
    float v75;
    __int64 v76;
    _QWORD * v77;
    __int64 v78;
    __int64 v79;
    float v80;
    __int64 v81;
    _DWORD * v82;
    float v83;
    float v84;
    float v85;
    float * v86;
    float v87;
    float v88;
    float v89;
    float * v90;
    char * v91;
    _DWORD * v92;
    _QWORD * v93;
    _QWORD * v94;
    __int64 v95;
    __int64 v96;
    float v97;
    __int64 v98;
    _QWORD * v99;
    __int64 v100;
    __int64 v101;
    float v102;
    __int64 v103;
    _DWORD * v104;
    _DWORD * v105;
    _DWORD * v106;
    _DWORD * v107;
    _DWORD * v108;
    _QWORD * v109;
    __int64 v110;
    __int64 v111;
    __int64 v112;
    float v113;
    float v114;
    __int64 v115;
    __int64 v116;
    float v117;
    float v118;
    float v119;
    __int64 * v120;
    _QWORD * v121;
    _QWORD * v122;
    __int64 v123;
    __int64 v124;
    float v125;
    float v126;
    float v127;
    bool v128;
    bool v129;
    float v130;
    float v131;
    float v132;
    float v133;
    float v134;
    float v135;
    float v136;
    float v137;
    float v138;
    float v139;
    float v140;
    int v141;
    int v142;
    int v143;
    int v144;
    float v145;
    float v146;
    __int64 v147;
    unsigned __int64 v148;
    const char * v149;
    _QWORD * v150;
    __int64 v151;
    float v152;
    float v153;
    float v154;
    bool v155;
    bool v156;
    __int128 * v157;
    unsigned __int64 v158;
    unsigned __int64 v159;
    unsigned __int64 v160;
    __int128 * v161;
    __int64 v162;
    __int64 v163;
    __int64 v164;
    __int64 v165;
    __int64 v166;
    __int64 v167;
    __int64 v168;
    __int64 v169;
    int v170;
    int v171;
    float v172;
    float v173;
    float v174;
    float v175;
    float v176;
    float v177;
    float v178;
    float v179;
    float v180;
    float v181;
    float v182;
    int v183;
    int v184;
    int v185;
    float v186;
    float v187;
    __int64 v188;
    __int128 v190; /* BYREF */
    _BYTE v191[24]; /* BYREF */
    __int64 v192;
    unsigned __int64 v193; /* BYREF */
    __int64 v194; /* BYREF */
    char * v195[4]; /* BYREF */
    char * v196[4]; /* BYREF */
    char * v197[4]; /* BYREF */
    __int128 v198; /* BYREF */
    __int64 v199;
    __int64 v200;
    __int128 v201; /* BYREF */
    __int64 v202;
    __int64 v203;
    __int128 v204; /* BYREF */
    __int64 v205;
    __int64 v206;
    sub_1400FB150();
    sub_1400FB310();
    v0 = qword_141D2F480;
    v1 = *((_DWORD *)qword_141D2F480 + 1960);
    *((_DWORD *)qword_141D2F480 + 1960) = v1 | 2;
    v0[1968] = 1142947840;
    v0[1969] = 1148846080;
    v0[1962] = 1;
    v2 = *((_QWORD *)v0 + 1015);
    v3 = (__m128)*(unsigned __int64 *)(*(_QWORD *)v2 + 16LL);
    v4 = (__m128)*(unsigned __int64 *)(*(_QWORD *)v2 + 8LL);
    v0[1960] = v1 | 3;
    si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_141B3C370);
    *((_QWORD *)v0 + 982) = _mm_add_ps(_mm_mul_ps(v3, si128), v4).m128_u64[0];
    v0[1966] = 1056964608;
    v0[1967] = 1056964608;
    v0[1961] = 1;
    sub_14001E590(4, 20.0);
    sub_14001E590(5, 3.0);
    v194 = 0x4220000042200000LL;
    sub_14001E6E0(2, &v194);
    v6 = (char *)qword_141D2F480;
    *(_DWORD *)v191 = 2;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3460);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v6 + 1991) != 2 )
    *(_OWORD *)(v6 + 3460) = xmmword_141BDD6E0;
    v7 = (char *)qword_141D2F480;
    *(_DWORD *)v191 = 5;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3508);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v7 + 1991) != 5 )
    *(_OWORD *)(v7 + 3508) = xmmword_141D2F9E8;
    sub_140029B60("##RegisterPage", nullptr, 35);
    v8 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    v9 = v8[654];
    v10 = *(_QWORD *)(v9 + 712);
    v11 = *(float *)(v9 + 40);
    v12 = *(float *)(v9 + 44);
    v13 = v12 + *(float *)(v9 + 52);
    v14 = v11 + *(float *)(v9 + 48);
    v16 = 3;
    do
    {
        *(float *)&v194 = (float)v16 + v14;
        *((float *)&v194 + 1) = v13 + (float)v16;
        *(float *)&v190 = v11 - (float)v16;
        *((float *)&v190 + 1) = v12 - (float)v16;
        sub_14003D940(v10, (__int64)&v190, (__int64)&v194, (int)(float)(50.0 / (float)(v15 * v15)) << 24, 25.0, 0);
        ++v15;
        v16 += 3;
    }
    while ( v15 <= 4 );
    sub_1400F0E10(**(_QWORD **)(*((_QWORD *)qword_141D2F480 + 8) + 112LL));
    sub_14004E1D0(&xmmword_141BDD6D0, "Create Account");
    v17 = qword_141D2F480;
    v18 = *((int *)qword_141D2F480 + 2000);
    if ( (int)v18 > 0 )
    {
        sub_14002D1E0(
        *(_QWORD *)(*((_QWORD *)qword_141D2F480 + 1001) + 16 * (v18 - 1)),
        *(float *)(*((_QWORD *)qword_141D2F480 + 1001) + 16 * (v18 - 1) + 8));
        --v17[2000];
    }
    else
    {
        v19 = *((void (__fastcall **)(LPVOID, _QWORD, const char *))qword_141D2F480 + 1268);
        if ( v19 )
        v19(qword_141D2F480, *((_QWORD *)qword_141D2F480 + 1269), "Calling PopFont() too many times!");
    }
    sub_14004E1D0(xmmword_1402F9CD0, "Join Crime.CC");
    *(_QWORD *)v191 = xmmword_141BDD6D0;
    *(_DWORD *)&v191[8] = DWORD2(xmmword_141BDD6D0);
    *(float *)&v191[12] = *((float *)qword_141D2F480 + 787) * 0.18000001;
    v21 = sub_14001DCE0((float *)v191);
    v22 = v20[654];
    v23 = 632;
    if ( *(_QWORD *)(v22 + 456) || (v24 = 632, v20[1109]) )
    v24 = 584;
    if ( (v21 & 0xFF000000) != 0 )
    {
        v25 = *(float *)(v22 + 284) + 0.0;
        v26 = *(float *)(v22 + 280) + (float)(*(float *)(v24 + v22) - *(float *)(v22 + 280));
        v27.m128_u64[0] = si128.m128_u64[0];
        *(_QWORD *)v191 = _mm_add_ps((__m128)*(unsigned __int64 *)(v22 + 280), v27).m128_u64[0];
        sub_140038AC0((int *)(v10 + 80), (__int64 *)v191);
        *(float *)&v190 = v26 + 0.5;
        *((float *)&v190 + 1) = v25 + 0.5;
        sub_140038AC0((int *)(v10 + 80), (__int64 *)&v190);
        sub_14003B910(v10, *(unsigned __int64 **)(v10 + 88), *(_DWORD *)(v10 + 80), v21, 0, 2.0);
        *(_DWORD *)(v10 + 80) = 0;
        v20 = qword_141D2F480;
    }
    *(_BYTE *)(v20[654] + 206LL) = 1;
    if ( !*(_BYTE *)(v20[654] + 209LL) )
    {
        *(_QWORD *)&v190 = 0;
        sub_1400305B0((float *)&v190, -1.0);
    }
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Username",
    0,
    nullptr);
    v28 = qword_141D2F480;
    v29 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v29 + 456) || (v30 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v30 = 584;
    v31 = (float)((float)(*(float *)(v29 + 280) - *(float *)(v29 + 40)) + *(float *)(v29 + 152))
    + (float)((float)((float)(*(float *)(v30 + v29) - *(float *)(v29 + 280))
    - (float)(int)(float)(*(float *)v191 + 0.99998999))
    * 0.5);
    *(_BYTE *)(v29 + 206) = 1;
    v32 = v28[654];
    *(float *)(v32 + 280) = (float)(*(float *)(v32 + 40) - *(float *)(v32 + 152)) + v31;
    *(_BYTE *)(v32 + 345) = 1;
    sub_14004E1D0(&xmmword_1402F9CC0, "Username");
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Choose a unique identifier",
    0,
    nullptr);
    v33 = qword_141D2F480;
    v34 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v34 + 456) || (v35 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v35 = 584;
    v36 = (float)((float)(*(float *)(v34 + 280) - *(float *)(v34 + 40)) + *(float *)(v34 + 152))
    + (float)((float)((float)(*(float *)(v35 + v34) - *(float *)(v34 + 280))
    - (float)(int)(float)(*(float *)v191 + 0.99998999))
    * 0.5);
    *(_BYTE *)(v34 + 206) = 1;
    v37 = v33[654];
    *(float *)(v37 + 280) = (float)(*(float *)(v37 + 40) - *(float *)(v37 + 152)) + v36;
    *(_BYTE *)(v37 + 345) = 1;
    sub_14004E1D0(&xmmword_141BDD6F0, "Choose a unique identifier");
    *(_QWORD *)&v190 = 0x4140000041800000LL;
    sub_14001E6E0(12, &v190);
    sub_14001E590(13, 8.0);
    v38 = qword_141D2F480;
    *(_DWORD *)v191 = 7;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3540);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( v38[1991] != 7 )
    {
        v38[885] = dword_141BDD700;
        v38[886] = dword_141BDD704;
        v38[887] = dword_141BDD708;
        v38[888] = dword_141BDD70C;
    }
    v39 = *(float *)&dword_141BDD708 + 0.02;
    v40 = *(float *)&dword_141BDD704 + 0.02;
    v41 = *(float *)&dword_141BDD700 + 0.02;
    v42 = (float *)qword_141D2F480;
    *(_DWORD *)v191 = 8;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3556);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v42 + 1991) != 8 )
    {
        v42[889] = v41;
        v42[890] = v40;
        v42[891] = v39;
        v42[892] = 1.0;
    }
    v43 = *(float *)&dword_141BDD708 + 0.039999999;
    v44 = *(float *)&dword_141BDD704 + 0.039999999;
    v45 = *(float *)&dword_141BDD700 + 0.039999999;
    v46 = (float *)qword_141D2F480;
    *(_DWORD *)v191 = 9;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3572);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v46 + 1991) != 9 )
    {
        v46[893] = v45;
        v46[894] = v44;
        v46[895] = v43;
        v46[896] = 1.0;
    }
    v47 = (char *)qword_141D2F480;
    *(_DWORD *)v191 = 5;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3508);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v47 + 1991) != 5 )
    *(_OWORD *)(v47 + 3508) = xmmword_141BDD6B0;
    v48 = qword_141D2F480;
    *((_DWORD *)qword_141D2F480 + 1926) |= 1u;
    v48[1932] = -1082130432;
    *(_QWORD *)&v190 = 0;
    sub_140057630("##RegUsername", 0, byte_141D31960, 256, (unsigned __int64 *)&v190, 0);
    sub_14001E500(4);
    sub_14001E790(2);
    v49 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v49[654] + 209LL) )
    {
        *(_QWORD *)&v190 = 0;
        sub_1400305B0((float *)&v190, -1.0);
    }
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Password",
    0,
    nullptr);
    v50 = qword_141D2F480;
    v51 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v51 + 456) || (v52 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v52 = 584;
    v53 = (float)((float)(*(float *)(v51 + 280) - *(float *)(v51 + 40)) + *(float *)(v51 + 152))
    + (float)((float)((float)(*(float *)(v52 + v51) - *(float *)(v51 + 280))
    - (float)(int)(float)(*(float *)v191 + 0.99998999))
    * 0.5);
    *(_BYTE *)(v51 + 206) = 1;
    v54 = v50[654];
    *(float *)(v54 + 280) = (float)(*(float *)(v54 + 40) - *(float *)(v54 + 152)) + v53;
    *(_BYTE *)(v54 + 345) = 1;
    sub_14004E1D0(&xmmword_1402F9CC0, "Password");
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Create a strong, secure password",
    0,
    nullptr);
    v55 = qword_141D2F480;
    v56 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v56 + 456) || (v57 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v57 = 584;
    v58 = (float)((float)(*(float *)(v56 + 280) - *(float *)(v56 + 40)) + *(float *)(v56 + 152))
    + (float)((float)((float)(*(float *)(v57 + v56) - *(float *)(v56 + 280))
    - (float)(int)(float)(*(float *)v191 + 0.99998999))
    * 0.5);
    *(_BYTE *)(v56 + 206) = 1;
    v59 = v55[654];
    *(float *)(v59 + 280) = (float)(*(float *)(v59 + 40) - *(float *)(v59 + 152)) + v58;
    *(_BYTE *)(v59 + 345) = 1;
    sub_14004E1D0(&xmmword_141BDD6F0, "Create a strong, secure password");
    *(_QWORD *)&v190 = 0x4140000041800000LL;
    sub_14001E6E0(12, &v190);
    sub_14001E590(13, 8.0);
    v60 = qword_141D2F480;
    *(_DWORD *)v191 = 7;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3540);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( v60[1991] != 7 )
    {
        v60[885] = dword_141BDD700;
        v60[886] = dword_141BDD704;
        v60[887] = dword_141BDD708;
        v60[888] = dword_141BDD70C;
    }
    v61 = *(float *)&dword_141BDD708 + 0.02;
    v62 = *(float *)&dword_141BDD704 + 0.02;
    v63 = *(float *)&dword_141BDD700 + 0.02;
    v64 = (float *)qword_141D2F480;
    *(_DWORD *)v191 = 8;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3556);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v64 + 1991) != 8 )
    {
        v64[889] = v63;
        v64[890] = v62;
        v64[891] = v61;
        v64[892] = 1.0;
    }
    v65 = *(float *)&dword_141BDD708 + 0.039999999;
    v66 = *(float *)&dword_141BDD704 + 0.039999999;
    v67 = *(float *)&dword_141BDD700 + 0.039999999;
    v68 = (float *)qword_141D2F480;
    *(_DWORD *)v191 = 9;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3572);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v68 + 1991) != 9 )
    {
        v68[893] = v67;
        v68[894] = v66;
        v68[895] = v65;
        v68[896] = 1.0;
    }
    v69 = (char *)qword_141D2F480;
    *(_DWORD *)v191 = 5;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3508);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v69 + 1991) != 5 )
    *(_OWORD *)(v69 + 3508) = xmmword_141BDD6B0;
    v70 = qword_141D2F480;
    *((_DWORD *)qword_141D2F480 + 1926) |= 1u;
    v70[1932] = -1082130432;
    *(_QWORD *)&v190 = 0;
    sub_140057630("##RegPassword", 0, byte_141D31750, 256, (unsigned __int64 *)&v190, 1024);
    sub_14001E500(4);
    sub_14001E790(2);
    v71 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v71[654] + 209LL) )
    {
        *(_QWORD *)&v190 = 0;
        sub_1400305B0((float *)&v190, -1.0);
    }
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Confirm Password",
    0,
    nullptr);
    v72 = qword_141D2F480;
    v73 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v73 + 456) || (v74 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v74 = 584;
    v75 = (float)((float)(*(float *)(v73 + 280) - *(float *)(v73 + 40)) + *(float *)(v73 + 152))
    + (float)((float)((float)(*(float *)(v74 + v73) - *(float *)(v73 + 280))
    - (float)(int)(float)(*(float *)v191 + 0.99998999))
    * 0.5);
    *(_BYTE *)(v73 + 206) = 1;
    v76 = v72[654];
    *(float *)(v76 + 280) = (float)(*(float *)(v76 + 40) - *(float *)(v76 + 152)) + v75;
    *(_BYTE *)(v76 + 345) = 1;
    sub_14004E1D0(&xmmword_1402F9CC0, "Confirm Password");
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Must match your password",
    0,
    nullptr);
    v77 = qword_141D2F480;
    v78 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v78 + 456) || (v79 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v79 = 584;
    v80 = (float)((float)(*(float *)(v78 + 280) - *(float *)(v78 + 40)) + *(float *)(v78 + 152))
    + (float)((float)((float)(*(float *)(v79 + v78) - *(float *)(v78 + 280))
    - (float)(int)(float)(*(float *)v191 + 0.99998999))
    * 0.5);
    *(_BYTE *)(v78 + 206) = 1;
    v81 = v77[654];
    *(float *)(v81 + 280) = (float)(*(float *)(v81 + 40) - *(float *)(v81 + 152)) + v80;
    *(_BYTE *)(v81 + 345) = 1;
    sub_14004E1D0(&xmmword_141BDD6F0, "Must match your password");
    *(_QWORD *)&v190 = 0x4140000041800000LL;
    sub_14001E6E0(12, &v190);
    sub_14001E590(13, 8.0);
    v82 = qword_141D2F480;
    *(_DWORD *)v191 = 7;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3540);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( v82[1991] != 7 )
    {
        v82[885] = dword_141BDD700;
        v82[886] = dword_141BDD704;
        v82[887] = dword_141BDD708;
        v82[888] = dword_141BDD70C;
    }
    v83 = *(float *)&dword_141BDD708 + 0.02;
    v84 = *(float *)&dword_141BDD704 + 0.02;
    v85 = *(float *)&dword_141BDD700 + 0.02;
    v86 = (float *)qword_141D2F480;
    *(_DWORD *)v191 = 8;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3556);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v86 + 1991) != 8 )
    {
        v86[889] = v85;
        v86[890] = v84;
        v86[891] = v83;
        v86[892] = 1.0;
    }
    v87 = *(float *)&dword_141BDD708 + 0.039999999;
    v88 = *(float *)&dword_141BDD704 + 0.039999999;
    v89 = *(float *)&dword_141BDD700 + 0.039999999;
    v90 = (float *)qword_141D2F480;
    *(_DWORD *)v191 = 9;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3572);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v90 + 1991) != 9 )
    {
        v90[893] = v89;
        v90[894] = v88;
        v90[895] = v87;
        v90[896] = 1.0;
    }
    v91 = (char *)qword_141D2F480;
    *(_DWORD *)v191 = 5;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3508);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( *((_DWORD *)v91 + 1991) != 5 )
    *(_OWORD *)(v91 + 3508) = xmmword_141BDD6B0;
    v92 = qword_141D2F480;
    *((_DWORD *)qword_141D2F480 + 1926) |= 1u;
    v92[1932] = -1082130432;
    *(_QWORD *)&v190 = 0;
    sub_140057630("##RegConfirm", 0, byte_141D31850, 256, (unsigned __int64 *)&v190, 1024);
    sub_14001E500(4);
    sub_14001E790(2);
    v93 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v93[654] + 209LL) )
    {
        *(_QWORD *)&v190 = 0;
        sub_1400305B0((float *)&v190, -1.0);
    }
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "License Key",
    0,
    nullptr);
    v94 = qword_141D2F480;
    v95 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v95 + 456) || (v96 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v96 = 584;
    v97 = (float)((float)(*(float *)(v95 + 280) - *(float *)(v95 + 40)) + *(float *)(v95 + 152))
    + (float)((float)((float)(*(float *)(v96 + v95) - *(float *)(v95 + 280))
    - (float)(int)(float)(*(float *)v191 + 0.99998999))
    * 0.5);
    *(_BYTE *)(v95 + 206) = 1;
    v98 = v94[654];
    *(float *)(v98 + 280) = (float)(*(float *)(v98 + 40) - *(float *)(v98 + 152)) + v97;
    *(_BYTE *)(v98 + 345) = 1;
    sub_14004E1D0(&xmmword_141BDD6D0, "License Key");
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Required - Activate your account",
    0,
    nullptr);
    v99 = qword_141D2F480;
    v100 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v100 + 456) || (v101 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v101 = 584;
    v102 = (float)((float)(*(float *)(v100 + 280) - *(float *)(v100 + 40)) + *(float *)(v100 + 152))
    + (float)((float)((float)(*(float *)(v101 + v100) - *(float *)(v100 + 280))
    - (float)(int)(float)(*(float *)v191 + 0.99998999))
    * 0.5);
    *(_BYTE *)(v100 + 206) = 1;
    v103 = v99[654];
    *(float *)(v103 + 280) = (float)(*(float *)(v103 + 40) - *(float *)(v103 + 152)) + v102;
    *(_BYTE *)(v103 + 345) = 1;
    sub_14004E1D0(xmmword_1402F9CA0, "Required - Activate your account");
    *(_QWORD *)&v190 = 0x4140000041800000LL;
    sub_14001E6E0(12, &v190);
    sub_14001E590(13, 8.0);
    v104 = qword_141D2F480;
    *(_DWORD *)v191 = 7;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3540);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( v104[1991] != 7 )
    {
        v104[885] = 1045220557;
        v104[886] = 1041865114;
        v104[887] = 1034147594;
        v104[888] = 1063675494;
    }
    v105 = qword_141D2F480;
    *(_DWORD *)v191 = 8;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3556);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( v105[1991] != 8 )
    {
        v105[889] = 1048576000;
        v105[890] = 1045220557;
        v105[891] = 1036831949;
        v105[892] = 1065353216;
    }
    v106 = qword_141D2F480;
    *(_DWORD *)v191 = 9;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3572);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( v106[1991] != 9 )
    {
        v106[893] = 1050253722;
        v106[894] = 1048576000;
        v106[895] = 1039516303;
        v106[896] = 1065353216;
    }
    v107 = qword_141D2F480;
    *(_DWORD *)v191 = 5;
    *(_OWORD *)&v191[4] = *(_OWORD *)((char *)qword_141D2F480 + 3508);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v191);
    if ( v107[1991] != 5 )
    {
        v107[877] = 1064514355;
        v107[878] = 1060320051;
        v107[879] = 1050253722;
        v107[880] = 1053609165;
    }
    v108 = qword_141D2F480;
    *((_DWORD *)qword_141D2F480 + 1926) |= 1u;
    v108[1932] = -1082130432;
    *(_QWORD *)&v190 = 0;
    sub_140057630("##RegLicenseKey", 0, byte_141D2FD80, 256, (unsigned __int64 *)&v190, 0);
    sub_14001E500(4);
    sub_14001E790(2);
    v109 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v109[654] + 209LL) )
    {
        *(_QWORD *)&v190 = 0;
        sub_1400305B0((float *)&v190, -1.0);
    }
    if ( byte_141D2FA3B )
    {
        v110 = *((_QWORD *)qword_141D2F480 + 654);
        v111 = *(_QWORD *)(v110 + 280);
        v194 = v111;
        if ( *(_QWORD *)(v110 + 456) || (v112 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
        v112 = 584;
        v113 = *((float *)&v194 + 1);
        v114 = *((float *)&v194 + 1) + 45.0;
        *(float *)&v190 = *(float *)&v111 + (float)(*(float *)(v112 + v110) - *(float *)(v110 + 280));
        *((float *)&v190 + 1) = *((float *)&v194 + 1) + 45.0;
        sub_14003D940(v10, (__int64)&v194, (__int64)&v190, 1344151140, 8.0, 0);
        v115 = *((_QWORD *)qword_141D2F480 + 654);
        if ( *(_QWORD *)(v115 + 456) || (v116 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
        v116 = 584;
        v117 = (float)(*(float *)(v116 + v115) - *(float *)(v115 + 280)) + *(float *)&v111;
        *(float *)&v194 = *(float *)&v111 + 0.5;
        *((float *)&v194 + 1) = v113 + 0.5;
        if ( (*(_BYTE *)(v10 + 48) & 1) != 0 )
        {
            v118 = v117 - 0.5;
            v119 = v114 - 0.5;
        }
        else
        {
            v118 = v117 - 0.49000001;
            v119 = v114 - 0.49000001;
        }
        *(_QWORD *)&v190 = __PAIR64__(LODWORD(v119), LODWORD(v118));
        sub_14003D470(v10, (float *)&v194, (float *)&v190, COERCE_DOUBLE(1090519040), 0);
        sub_14003B910(v10, *(unsigned __int64 **)(v10 + 88), *(_DWORD *)(v10 + 80), -1773121336, 1, 2.0);
        *(_DWORD *)(v10 + 80) = 0;
        v120 = (__int64 *)qword_141BDD960;
        if ( (unsigned __int64)qword_141BDD978 > 0xF )
        v120 = (__int64 *)qword_141BDD960[0];
        sub_14004E1D0(&xmmword_141BDD6A0, v120);
        v121 = qword_141D2F480;
        *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
        if ( !*(_BYTE *)(v121[654] + 209LL) )
        {
            *(_QWORD *)&v190 = 0;
            sub_1400305B0((float *)&v190, -1.0);
        }
    }
    v122 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v122[654] + 209LL) )
    {
        *(_QWORD *)&v190 = 0;
        sub_1400305B0((float *)&v190, -1.0);
    }
    v123 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v123 + 456) || (v124 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v124 = 584;
    v125 = *(float *)(v123 + 280);
    v126 = *(float *)(v124 + v123) - v125;
    *(float *)&v190 = v126;
    DWORD1(v190) = 1113587712;
    v127 = *(float *)(v123 + 284);
    sub_14004F220("##RegisterSubmit", (unsigned __int64 *)&v190);
    v128 = sub_140022D60(0);
    v129 = sub_14002E0D0(0, 0, 0) && sub_140022D60(0);
    if ( v128 )
    v130 = 1.0;
    else
    v130 = 0.0;
    if ( fabs(v130 - *(float *)&dword_141D2FFA4) <= 0.001 )
    v131 = v130;
    else
    v131 = (float)((float)((float)(v130 - *(float *)&dword_141D2FFA4) * 12.0) * *((float *)qword_141D2F480 + 8))
    + *(float *)&dword_141D2FFA4;
    dword_141D2FFA4 = LODWORD(v131);
    v132 = v127 + 28.0;
    v133 = v125 + (float)(v126 * 0.5);
    v134 = (float)(v131 * 0.045000002) + 1.0;
    v135 = (float)(v134 * 56.0) * 0.5;
    v136 = (float)(v126 * v134) * 0.5;
    v137 = v132 - v135;
    v138 = v133 - v136;
    *(float *)v191 = v133 - v136;
    *(float *)&v191[4] = v137;
    v139 = v135 + v132;
    v140 = v136 + v133;
    v193 = __PAIR64__(LODWORD(v139), LODWORD(v140));
    *(float *)&v190 = v140 + 0.0;
    *((float *)&v190 + 1) = (float)(v131 * 6.0) + v139;
    *(float *)&v194 = v138 + 0.0;
    *((float *)&v194 + 1) = (float)(v131 * 6.0) + v137;
    sub_14003D940(v10, (__int64)&v194, (__int64)&v190, (int)(float)((float)(v131 * 80.0) + 40.0) << 24, 12.0, 0);
    sub_14003D940(v10, (__int64)v191, (__int64)&v193, -264820701, 12.0, 0);
    if ( v128 )
    {
        v141 = ((int)(float)((float)(*(float *)&dword_141D2FFA4 * 250.0) + 1.0) << 24) | 0xDC8C78;
        v142 = ((int)(float)((float)(*(float *)&dword_141D2FFA4 * 230.0) + 1.0) << 24) | 0xBE6E5A;
    }
    else
    {
        v142 = -760587706;
        v141 = -423069596;
    }
    *(float *)v191 = v140 - 2.0;
    *(float *)&v191[4] = v139 - 2.0;
    *(float *)&v193 = v138 + 2.0;
    *((float *)&v193 + 1) = v137 + 2.0;
    sub_14003DAE0(v10, (__int64)&v193, v191, v141, v141, v142, v142);
    if ( *(float *)&dword_141D2FFA4 > 0.0099999998 )
    {
        v143 = (int)(float)(*(float *)&dword_141D2FFA4 * 180.0) << 24;
        if ( v143 )
        {
            v144 = v143 | 0xE6AA96;
            *(float *)&v193 = v138 + 0.5;
            *((float *)&v193 + 1) = v137 + 0.5;
            if ( (*(_BYTE *)(v10 + 48) & 1) != 0 )
            {
                v145 = v140 - 0.5;
                v146 = v139 - 0.5;
            }
            else
            {
                v145 = v140 - 0.49000001;
                v146 = v139 - 0.49000001;
            }
            *(float *)v191 = v145;
            *(float *)&v191[4] = v146;
            sub_14003D470(v10, (float *)&v193, (float *)v191, COERCE_DOUBLE(1094713344), 0);
            sub_14003B910(v10, *(unsigned __int64 **)(v10 + 88), *(_DWORD *)(v10 + 80), v144, 1, 2.0);
            *(_DWORD *)(v10 + 80) = 0;
        }
    }
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Create Account",
    0,
    nullptr);
    *(float *)v191 = v133 - (float)((float)(int)(float)(*(float *)v191 + 0.99998999) * 0.5);
    *(float *)&v191[4] = v132 - (float)(*(float *)&v191[4] * 0.5);
    sub_14003E590(
    v10,
    *(_QWORD *)(*(_QWORD *)(v10 + 56) + 24LL),
    v147,
    (float *)v191,
    0xFFFFFFFF,
    "Create Account",
    nullptr,
    0,
    nullptr);
    if ( v129 )
    {
        PlaySoundA("RIFF@p\v", nullptr, 5u);
        if ( !byte_141D31960[0] )
        {
            v148 = 20;
            v149 = "Username is required";
        LABEL_129:
            sub_140017C10(qword_141BDD960, (__int64)v149, v148);
            byte_141D2FA3B = 1;
            goto LABEL_130;
        }
        if ( !byte_141D31750[0] )
        {
            v148 = 20;
            v149 = "Password is required";
            goto LABEL_129;
        }
        if ( (unsigned int)sub_14029BCC0(byte_141D31750, byte_141D31850) )
        {
            v148 = 22;
            v149 = "Passwords do not match";
            goto LABEL_129;
        }
        if ( !byte_141D2FD80[0] )
        {
            v148 = 23;
            v149 = "License key is required";
            goto LABEL_129;
        }
        *(_QWORD *)&xmmword_141BDD990 = 0;
        v157 = &xmmword_141BDD980;
        if ( *((_QWORD *)&xmmword_141BDD990 + 1) > 0xFu )
        v157 = (__int128 *)xmmword_141BDD980;
        *(_BYTE *)v157 = 0;
        _InterlockedExchange(&dword_141D31738, 3);
        dword_141D2FFA8 = 2;
        dword_141D31730 = 4;
        v158 = sub_14029BDD0(byte_141D31960);
        std_string_assign((unsigned __int64 *)&v204, (__int64)byte_141D31960, v158);
        v159 = sub_14029BDD0(byte_141D31750);
        std_string_assign((unsigned __int64 *)&v201, (__int64)byte_141D31750, v159);
        v160 = sub_14029BDD0(byte_141D2FD80);
        std_string_assign((unsigned __int64 *)&v198, (__int64)byte_141D2FD80, v160);
        byte_141D2FA3B = 0;
        byte_141D2F7F0 = 0;
        qword_141D2F808 = 0;
        v161 = &xmmword_141D2F7F8;
        if ( (unsigned __int64)qword_141D2F810 > 0xF )
        v161 = (__int128 *)xmmword_141D2F7F8;
        *(_BYTE *)v161 = 0;
        std_string_assign((unsigned __int64 *)v191, (__int64)"KeyAuth: starting register thread", 0x21u);
        byte_141D2FA3F = 0;
        v163 = qpc_freq_scaled(v162);
        v165 = qpc_ticks_scaled(v164);
        if ( v163 == 10000000 )
        {
            v166 = 100 * v165;
        }
        else if ( v163 == 24000000 )
        {
            v166 = 41 * v165 + 2 * v165 / 3;
        }
        else
        {
            v166 = 1000000000 * (v165 / v163) + 1000000000 * (v165 % v163) / v163;
        }
        qword_141D2FF98 = v166;
        if ( DWORD2(xmmword_141D2F9B8) )
        {
            if ( DWORD2(xmmword_141D2F9B8) == GetCurrentThreadId() )
            assert_fail(5);
            *(_OWORD *)v191 = xmmword_141D2F9B8;
            if ( (unsigned int)sub_14025DD70(v191, 0) )
            assert_fail(2);
            xmmword_141D2F9B8 = 0;
        }
        sub_140069CC0((__int64)v195, (__int64)&v204);
        sub_140069CC0((__int64)v196, (__int64)&v201);
        sub_140069CC0((__int64)v197, (__int64)&v198);
        v167 = operator_new(96);
        v193 = v167;
        sub_140069CC0(v167, (__int64)v195);
        sub_140069CC0(v167 + 32, (__int64)v196);
        sub_140069CC0(v167 + 64, (__int64)v197);
        v168 = sub_1402725CC(nullptr, 0, (LPCWSTR)sub_140113820, 0, (__int64)&v190 + 8);
        *(_QWORD *)&v190 = v168;
        if ( !v168 )
        {
            DWORD2(v190) = 0;
            assert_fail(6);
        }
        if ( DWORD2(xmmword_141D2F9B8) )
        sub_1402726B8(v169, v168);
        v170 = DWORD2(v190);
        v171 = HIDWORD(v190);
        *(_QWORD *)&xmmword_141D2F9B8 = v168;
        DWORD2(xmmword_141D2F9B8) = v170;
        HIDWORD(xmmword_141D2F9B8) = v171;
    }
LABEL_130:
    v150 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v150[654] + 209LL) )
    {
        *(_QWORD *)v191 = 0;
        sub_1400305B0((float *)v191, -1.0);
    }
    v151 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v151 + 456) || *((_QWORD *)qword_141D2F480 + 1109) )
    v23 = 584;
    v152 = *(float *)(v151 + 280);
    v153 = *(float *)(v23 + v151) - v152;
    *(float *)v191 = v153;
    *(_DWORD *)&v191[4] = 1111490560;
    v154 = *(float *)(v151 + 284);
    sub_14004F220("##BackFromRegister", (unsigned __int64 *)v191);
    v155 = sub_140022D60(0);
    v156 = sub_14002E0D0(0, 0, 0) && sub_140022D60(0);
    if ( v155 )
    v172 = 1.0;
    else
    v172 = 0.0;
    if ( fabs(v172 - *(float *)&dword_141D2FF8C) <= 0.001 )
    v173 = v172;
    else
    v173 = (float)((float)((float)(v172 - *(float *)&dword_141D2FF8C) * 12.0) * *((float *)qword_141D2F480 + 8))
    + *(float *)&dword_141D2FF8C;
    dword_141D2FF8C = LODWORD(v173);
    v174 = v152 + (float)(v153 * 0.5);
    v175 = v154 + 24.0;
    v176 = (float)(v173 * 0.029999999) + 1.0;
    v177 = (float)(v153 * v176) * 0.5;
    v178 = (float)(v176 * 48.0) * 0.5;
    v179 = v174 - v177;
    *(float *)&v193 = v174 - v177;
    v180 = v175 - v178;
    *((float *)&v193 + 1) = v175 - v178;
    v181 = v177 + v174;
    *(float *)v191 = v181;
    v182 = v178 + v175;
    *(float *)&v191[4] = v182;
    if ( v155 )
    v183 = ((int)(float)((float)((float)(v173 * 0.40000001) + 0.60000002) * 200.0) << 24) | 0x503232;
    else
    v183 = -1774443741;
    sub_14003D940(v10, (__int64)&v193, (__int64)v191, v183, 8.0, 0);
    if ( *(float *)&dword_141D2FF8C > 0.0099999998 )
    {
        v184 = (int)(float)(*(float *)&dword_141D2FF8C * 150.0) << 24;
        if ( v184 )
        {
            v185 = v184 | 0xFFA050;
            *(float *)&v193 = v179 + 0.5;
            *((float *)&v193 + 1) = v180 + 0.5;
            if ( (*(_BYTE *)(v10 + 48) & 1) != 0 )
            {
                v186 = v181 - 0.5;
                v187 = v182 - 0.5;
            }
            else
            {
                v186 = v181 - 0.49000001;
                v187 = v182 - 0.49000001;
            }
            *(float *)v191 = v186;
            *(float *)&v191[4] = v187;
            sub_14003D470(v10, (float *)&v193, (float *)v191, COERCE_DOUBLE(1090519040), 0);
            sub_14003B910(v10, *(unsigned __int64 **)(v10 + 88), *(_DWORD *)(v10 + 80), v185, 1, 2.0);
            *(_DWORD *)(v10 + 80) = 0;
        }
    }
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v191,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "<  Return to Menu",
    0,
    nullptr);
    *(float *)v191 = v174 - (float)((float)(int)(float)(*(float *)v191 + 0.99998999) * 0.5);
    *(float *)&v191[4] = v175 - (float)(*(float *)&v191[4] * 0.5);
    sub_14003E590(
    v10,
    *(_QWORD *)(*(_QWORD *)(v10 + 56) + 24LL),
    v188,
    (float *)v191,
    0xFFD9BFB3,
    "<  Return to Menu",
    nullptr,
    0,
    nullptr);
    if ( v156 )
    {
        PlaySoundA("RIFF@p\v", nullptr, 5u);
        dword_141D31730 = 0;
    }
    sub_14002BFE0();
    sub_14001E500(2);
    return sub_14001E790(3);
}
