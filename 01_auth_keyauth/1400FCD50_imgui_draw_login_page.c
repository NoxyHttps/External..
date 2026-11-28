/* imgui_draw_login_page @ 0x1400FCD50  size 0x1A56 */
__int64 imgui_draw_login_page()
{
    _DWORD * v0;
    int v1;
    __int64 v2;
    __m128 v3;
    __m128 v4;
    __m128 si128;
    int v6;
    char * v7;
    char * v8;
    _QWORD * v9;
    __int64 v10;
    __int64 v11;
    float v12;
    float v13;
    float v14;
    float v15;
    int i;
    float v17;
    __int64 v18;
    _DWORD * v19;
    __int64 v20;
    void (__fastcall *v21)(LPVOID, _QWORD, const char *); // rax
    __int64 v22;
    _QWORD * v23;
    int v24;
    __int64 v25;
    __int64 v26;
    __int64 v27;
    float v28;
    float v29;
    __m128 v30;
    _QWORD * v31;
    __int64 v32;
    float v33;
    _QWORD * v34;
    __int64 v35;
    __int64 v36;
    float v37;
    __int64 v38;
    __int64 v39;
    __int64 v40;
    float v41;
    _QWORD * v42;
    __int64 v43;
    __int64 v44;
    float v45;
    __int64 v46;
    __int64 v47;
    _DWORD * v48;
    _DWORD * v49;
    _DWORD * v50;
    char * v51;
    _DWORD * v52;
    _QWORD * v53;
    __int64 v54;
    float v55;
    _QWORD * v56;
    __int64 v57;
    __int64 v58;
    float v59;
    __int64 v60;
    __int64 v61;
    __int64 v62;
    float v63;
    _QWORD * v64;
    __int64 v65;
    __int64 v66;
    float v67;
    __int64 v68;
    __int64 v69;
    _DWORD * v70;
    _DWORD * v71;
    _DWORD * v72;
    char * v73;
    _DWORD * v74;
    _QWORD * v75;
    _QWORD * v76;
    _QWORD * v77;
    __int64 v78;
    __int64 v79;
    float v80;
    float v81;
    float v82;
    bool v83;
    bool v84;
    float v85;
    float v86;
    float v87;
    float v88;
    float v89;
    float v90;
    float v91;
    float v92;
    float v93;
    float v94;
    unsigned int v95;
    int v96;
    int v97;
    int v98;
    float v99;
    float v100;
    __int64 v101;
    __int128 * v102;
    unsigned __int64 v103;
    unsigned __int64 v104;
    __int128 * v105;
    __int64 v106;
    __int64 v107;
    __int64 v108;
    __int64 v109;
    __int64 v110;
    __int64 v111;
    __int64 v112;
    __int64 v113;
    int v114;
    int v115;
    _QWORD * v116;
    __int64 v117;
    float v118;
    float v119;
    float v120;
    bool v121;
    bool v122;
    float v123;
    float v124;
    float v125;
    float v126;
    float v127;
    float v128;
    float v129;
    float v130;
    float v131;
    float v132;
    float v133;
    int v134;
    int v135;
    int v136;
    float v137;
    float v138;
    __int64 v139;
    _DWORD * v140;
    int v141;
    void (__fastcall *v142)(LPVOID, _QWORD, const char *); // rax
    __int128 v144; /* BYREF */
    _BYTE v145[24]; /* BYREF */
    __int64 v146;
    unsigned __int64 v147; /* BYREF */
    float v148; /* BYREF */
    float v149;
    float v150;
    char * v151[4]; /* BYREF */
    char * v152[4]; /* BYREF */
    __int128 v153; /* BYREF */
    __int64 v154;
    __int64 v155;
    __int128 v156; /* BYREF */
    __int64 v157;
    __int64 v158;
    sub_1400FB150();
    sub_1400FB310();
    v0 = qword_141D2F480;
    v1 = *((_DWORD *)qword_141D2F480 + 1960);
    *((_DWORD *)qword_141D2F480 + 1960) = v1 | 2;
    v0[1968] = 1142292480;
    v0[1969] = 1143930880;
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
    *(_QWORD *)&v144 = 0x4220000042200000LL;
    v6 = 2;
    sub_14001E6E0(2, &v144);
    v7 = (char *)qword_141D2F480;
    *(_DWORD *)v145 = 2;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3460);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( *((_DWORD *)v7 + 1991) != 2 )
    *(_OWORD *)(v7 + 3460) = xmmword_141BDD6E0;
    v8 = (char *)qword_141D2F480;
    *(_DWORD *)v145 = 5;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3508);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( *((_DWORD *)v8 + 1991) != 5 )
    *(_OWORD *)(v8 + 3508) = xmmword_141BDD6B0;
    sub_140029B60("##LoginPage", nullptr, 35);
    v9 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    v10 = v9[654];
    v11 = *(_QWORD *)(v10 + 712);
    v12 = *(float *)(v10 + 40);
    v13 = *(float *)(v10 + 44);
    v14 = v13 + *(float *)(v10 + 52);
    v15 = v12 + *(float *)(v10 + 48);
    for ( i = 1; i <= 4; ++i )
    {
        v17 = (float)(3 * i);
        *(float *)&v144 = v17 + v15;
        *((float *)&v144 + 1) = v17 + v14;
        v148 = v12 - v17;
        v149 = v13 - v17;
        sub_14003D940(v11, (__int64)&v148, (__int64)&v144, (int)(float)(50.0 / (float)(i * i)) << 24, 25.0, 0);
    }
    sub_1400F0E10(**(_QWORD **)(*((_QWORD *)qword_141D2F480 + 8) + 112LL));
    v18 = sub_14011D410("Welcome Back");
    if ( *(_QWORD *)(v18 + 24) > 0xFu )
    v18 = *(_QWORD *)v18;
    sub_14004E1D0(&xmmword_141BDD6D0, (_BYTE *)v18);
    v19 = qword_141D2F480;
    v20 = *((int *)qword_141D2F480 + 2000);
    if ( (int)v20 > 0 )
    {
        sub_14002D1E0(
        *(_QWORD *)(*((_QWORD *)qword_141D2F480 + 1001) + 16 * (v20 - 1)),
        *(float *)(*((_QWORD *)qword_141D2F480 + 1001) + 16 * (v20 - 1) + 8));
        --v19[2000];
    }
    else
    {
        v21 = *((void (__fastcall **)(LPVOID, _QWORD, const char *))qword_141D2F480 + 1268);
        if ( v21 )
        v21(qword_141D2F480, *((_QWORD *)qword_141D2F480 + 1269), "Calling PopFont() too many times!");
    }
    v22 = sub_14011D410("Enter your User And Password");
    if ( *(_QWORD *)(v22 + 24) > 0xFu )
    v22 = *(_QWORD *)v22;
    sub_14004E1D0(xmmword_1402F9CD0, (_BYTE *)v22);
    *(_QWORD *)v145 = xmmword_141BDD6D0;
    *(_DWORD *)&v145[8] = DWORD2(xmmword_141BDD6D0);
    *(float *)&v145[12] = *((float *)qword_141D2F480 + 787) * 0.23999999;
    v24 = sub_14001DCE0((float *)v145);
    v25 = v23[654];
    v26 = 632;
    if ( *(_QWORD *)(v25 + 456) || (v27 = 632, v23[1109]) )
    v27 = 584;
    if ( (v24 & 0xFF000000) != 0 )
    {
        v28 = *(float *)(v25 + 284) + 0.0;
        v29 = *(float *)(v25 + 280) + (float)(*(float *)(v27 + v25) - *(float *)(v25 + 280));
        v30.m128_u64[0] = si128.m128_u64[0];
        *(_QWORD *)v145 = _mm_add_ps((__m128)*(unsigned __int64 *)(v25 + 280), v30).m128_u64[0];
        sub_140038AC0((int *)(v11 + 80), (__int64 *)v145);
        *(float *)&v144 = v29 + 0.5;
        *((float *)&v144 + 1) = v28 + 0.5;
        sub_140038AC0((int *)(v11 + 80), (__int64 *)&v144);
        sub_14003B910(v11, *(unsigned __int64 **)(v11 + 88), *(_DWORD *)(v11 + 80), v24, 0, 1.5);
        *(_DWORD *)(v11 + 80) = 0;
        v23 = qword_141D2F480;
    }
    *(_BYTE *)(v23[654] + 206LL) = 1;
    if ( !*(_BYTE *)(v23[654] + 209LL) )
    {
        *(_QWORD *)&v144 = 0;
        sub_1400305B0((float *)&v144, -1.0);
    }
    v31 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v31[654] + 209LL) )
    {
        *(_QWORD *)&v144 = 0;
        sub_1400305B0((float *)&v144, -1.0);
    }
    v32 = sub_14011D410("Username");
    if ( *(_QWORD *)(v32 + 24) > 0xFu )
    v32 = *(_QWORD *)v32;
    if ( v32 )
    {
        sub_140045E20(
        *((_QWORD *)qword_141D2F480 + 554),
        (float *)v145,
        *((float *)qword_141D2F480 + 1112),
        3.4028235e38,
        -1.0,
        (unsigned __int8 *)v32,
        0,
        nullptr);
        v33 = (float)(int)(float)(*(float *)v145 + 0.99998999);
    }
    else
    {
        v33 = 0.0;
    }
    v34 = qword_141D2F480;
    v35 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v35 + 456) || (v36 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v36 = 584;
    v37 = (float)((float)(*(float *)(v35 + 280) - *(float *)(v35 + 40)) + *(float *)(v35 + 152))
    + (float)((float)((float)(*(float *)(v36 + v35) - *(float *)(v35 + 280)) - v33) * 0.5);
    *(_BYTE *)(v35 + 206) = 1;
    v38 = v34[654];
    *(float *)(v38 + 280) = (float)(*(float *)(v38 + 40) - *(float *)(v38 + 152)) + v37;
    *(_BYTE *)(v38 + 345) = 1;
    v39 = sub_14011D410("Username");
    if ( *(_QWORD *)(v39 + 24) > 0xFu )
    v39 = *(_QWORD *)v39;
    sub_14004E1D0(&xmmword_1402F9CC0, (_BYTE *)v39);
    v40 = sub_14011D410("Your account username or email");
    if ( *(_QWORD *)(v40 + 24) > 0xFu )
    v40 = *(_QWORD *)v40;
    if ( v40 )
    {
        sub_140045E20(
        *((_QWORD *)qword_141D2F480 + 554),
        (float *)v145,
        *((float *)qword_141D2F480 + 1112),
        3.4028235e38,
        -1.0,
        (unsigned __int8 *)v40,
        0,
        nullptr);
        v41 = (float)(int)(float)(*(float *)v145 + 0.99998999);
    }
    else
    {
        v41 = 0.0;
    }
    v42 = qword_141D2F480;
    v43 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v43 + 456) || (v44 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v44 = 584;
    v45 = (float)((float)(*(float *)(v43 + 280) - *(float *)(v43 + 40)) + *(float *)(v43 + 152))
    + (float)((float)((float)(*(float *)(v44 + v43) - *(float *)(v43 + 280)) - v41) * 0.5);
    *(_BYTE *)(v43 + 206) = 1;
    v46 = v42[654];
    *(float *)(v46 + 280) = (float)(*(float *)(v46 + 40) - *(float *)(v46 + 152)) + v45;
    *(_BYTE *)(v46 + 345) = 1;
    v47 = sub_14011D410("Your account username or email");
    if ( *(_QWORD *)(v47 + 24) > 0xFu )
    v47 = *(_QWORD *)v47;
    sub_14004E1D0(xmmword_1402F9CA0, (_BYTE *)v47);
    *(_QWORD *)&v144 = 0x4140000041800000LL;
    sub_14001E6E0(12, &v144);
    sub_14001E590(13, 8.0);
    v48 = qword_141D2F480;
    *(_DWORD *)v145 = 7;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3540);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( v48[1991] != 7 )
    {
        v48[885] = 1036831949;
        v48[886] = 1039516303;
        v48[887] = 1042536202;
        v48[888] = 1062836634;
    }
    v49 = qword_141D2F480;
    *(_DWORD *)v145 = 8;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3556);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( v49[1991] != 8 )
    {
        v49[889] = 1040522936;
        v49[890] = 1042536202;
        v49[891] = 1046562734;
        v49[892] = 1064514355;
    }
    v50 = qword_141D2F480;
    *(_DWORD *)v145 = 9;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3572);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( v50[1991] != 9 )
    {
        v50[893] = 1041865114;
        v50[894] = 1045220557;
        v50[895] = 1049582633;
        v50[896] = 1065353216;
    }
    v51 = (char *)qword_141D2F480;
    *(_DWORD *)v145 = 5;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3508);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( *((_DWORD *)v51 + 1991) != 5 )
    *(_OWORD *)(v51 + 3508) = xmmword_141D2F9E8;
    v52 = qword_141D2F480;
    *((_DWORD *)qword_141D2F480 + 1926) |= 1u;
    v52[1932] = -1082130432;
    *(_QWORD *)&v144 = 0;
    sub_140057630("##Username", 0, byte_141D2FE80, 256, (unsigned __int64 *)&v144, 0);
    sub_14001E500(4);
    sub_14001E790(2);
    v53 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v53[654] + 209LL) )
    {
        *(_QWORD *)&v144 = 0;
        sub_1400305B0((float *)&v144, -1.0);
    }
    v54 = sub_14011D410("Password");
    if ( *(_QWORD *)(v54 + 24) > 0xFu )
    v54 = *(_QWORD *)v54;
    if ( v54 )
    {
        sub_140045E20(
        *((_QWORD *)qword_141D2F480 + 554),
        (float *)v145,
        *((float *)qword_141D2F480 + 1112),
        3.4028235e38,
        -1.0,
        (unsigned __int8 *)v54,
        0,
        nullptr);
        v55 = (float)(int)(float)(*(float *)v145 + 0.99998999);
    }
    else
    {
        v55 = 0.0;
    }
    v56 = qword_141D2F480;
    v57 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v57 + 456) || (v58 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v58 = 584;
    v59 = (float)((float)(*(float *)(v57 + 280) - *(float *)(v57 + 40)) + *(float *)(v57 + 152))
    + (float)((float)((float)(*(float *)(v58 + v57) - *(float *)(v57 + 280)) - v55) * 0.5);
    *(_BYTE *)(v57 + 206) = 1;
    v60 = v56[654];
    *(float *)(v60 + 280) = (float)(*(float *)(v60 + 40) - *(float *)(v60 + 152)) + v59;
    *(_BYTE *)(v60 + 345) = 1;
    v61 = sub_14011D410("Password");
    if ( *(_QWORD *)(v61 + 24) > 0xFu )
    v61 = *(_QWORD *)v61;
    sub_14004E1D0(&xmmword_1402F9CC0, (_BYTE *)v61);
    v62 = sub_14011D410("Your secure password");
    if ( *(_QWORD *)(v62 + 24) > 0xFu )
    v62 = *(_QWORD *)v62;
    if ( v62 )
    {
        sub_140045E20(
        *((_QWORD *)qword_141D2F480 + 554),
        (float *)v145,
        *((float *)qword_141D2F480 + 1112),
        3.4028235e38,
        -1.0,
        (unsigned __int8 *)v62,
        0,
        nullptr);
        v63 = (float)(int)(float)(*(float *)v145 + 0.99998999);
    }
    else
    {
        v63 = 0.0;
    }
    v64 = qword_141D2F480;
    v65 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v65 + 456) || (v66 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v66 = 584;
    v67 = (float)((float)(*(float *)(v65 + 280) - *(float *)(v65 + 40)) + *(float *)(v65 + 152))
    + (float)((float)((float)(*(float *)(v66 + v65) - *(float *)(v65 + 280)) - v63) * 0.5);
    *(_BYTE *)(v65 + 206) = 1;
    v68 = v64[654];
    *(float *)(v68 + 280) = (float)(*(float *)(v68 + 40) - *(float *)(v68 + 152)) + v67;
    *(_BYTE *)(v68 + 345) = 1;
    v69 = sub_14011D410("Your secure password");
    if ( *(_QWORD *)(v69 + 24) > 0xFu )
    v69 = *(_QWORD *)v69;
    sub_14004E1D0(xmmword_1402F9CA0, (_BYTE *)v69);
    *(_QWORD *)&v144 = 0x4140000041800000LL;
    sub_14001E6E0(12, &v144);
    sub_14001E590(13, 8.0);
    v70 = qword_141D2F480;
    *(_DWORD *)v145 = 7;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3540);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( v70[1991] != 7 )
    {
        v70[885] = 1036831949;
        v70[886] = 1039516303;
        v70[887] = 1042536202;
        v70[888] = 1062836634;
    }
    v71 = qword_141D2F480;
    *(_DWORD *)v145 = 8;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3556);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( v71[1991] != 8 )
    {
        v71[889] = 1040522936;
        v71[890] = 1042536202;
        v71[891] = 1046562734;
        v71[892] = 1064514355;
    }
    v72 = qword_141D2F480;
    *(_DWORD *)v145 = 9;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3572);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( v72[1991] != 9 )
    {
        v72[893] = 1041865114;
        v72[894] = 1045220557;
        v72[895] = 1049582633;
        v72[896] = 1065353216;
    }
    v73 = (char *)qword_141D2F480;
    *(_DWORD *)v145 = 5;
    *(_OWORD *)&v145[4] = *(_OWORD *)((char *)qword_141D2F480 + 3508);
    sub_140038C20((int *)qword_141D2F480 + 1992, (__int64)v145);
    if ( *((_DWORD *)v73 + 1991) != 5 )
    *(_OWORD *)(v73 + 3508) = xmmword_141D2F9E8;
    v74 = qword_141D2F480;
    *((_DWORD *)qword_141D2F480 + 1926) |= 1u;
    v74[1932] = -1082130432;
    *(_QWORD *)&v144 = 0;
    sub_140057630("##Password", 0, byte_141D31630, 256, (unsigned __int64 *)&v144, 1024);
    sub_14001E500(4);
    sub_14001E790(2);
    sub_14001E500(4);
    sub_14001E790(2);
    v75 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v75[654] + 209LL) )
    {
        *(_QWORD *)&v144 = 0;
        sub_1400305B0((float *)&v144, -1.0);
    }
    v76 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v76[654] + 209LL) )
    {
        *(_QWORD *)&v144 = 0;
        sub_1400305B0((float *)&v144, -1.0);
    }
    v77 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v77[654] + 209LL) )
    {
        *(_QWORD *)&v144 = 0;
        sub_1400305B0((float *)&v144, -1.0);
    }
    v78 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v78 + 456) || (v79 = 632, *((_QWORD *)qword_141D2F480 + 1109)) )
    v79 = 584;
    v80 = *(float *)(v78 + 280);
    v81 = *(float *)(v79 + v78) - v80;
    *(float *)&v144 = v81;
    DWORD1(v144) = 1113587712;
    v82 = *(float *)(v78 + 284);
    sub_14004F220("##LoginSubmit", (unsigned __int64 *)&v144);
    v83 = sub_140022D60(0);
    v84 = sub_14002E0D0(0, 0, 0) && sub_140022D60(0);
    if ( v83 )
    v85 = 1.0;
    else
    v85 = 0.0;
    if ( fabs(v85 - *(float *)&dword_141D2FD78) <= 0.001 )
    v86 = v85;
    else
    v86 = (float)((float)((float)(v85 - *(float *)&dword_141D2FD78) * 12.0) * *((float *)qword_141D2F480 + 8))
    + *(float *)&dword_141D2FD78;
    dword_141D2FD78 = LODWORD(v86);
    v150 = v82 + 28.0;
    v87 = v80 + (float)(v81 * 0.5);
    v88 = (float)(v86 * 0.039999999) + 1.0;
    v89 = (float)(v88 * 56.0) * 0.5;
    v90 = (float)(v81 * v88) * 0.5;
    v91 = (float)(v82 + 28.0) - v89;
    v92 = v87 - v90;
    *(float *)v145 = v87 - v90;
    *(float *)&v145[4] = v91;
    v93 = v89 + (float)(v82 + 28.0);
    v94 = v90 + v87;
    v147 = __PAIR64__(LODWORD(v93), LODWORD(v94));
    v148 = (float)(v94 + 0.0) + 0.0;
    v149 = (float)(v93 + 4.0) + (float)(v86 * 4.0);
    *(float *)&v144 = (float)(v92 + 0.0) + 0.0;
    *((float *)&v144 + 1) = (float)(v91 + 4.0) + (float)(v86 * 4.0);
    sub_14003D940(v11, (__int64)&v144, (__int64)&v148, (int)(float)((float)(v86 * 60.0) + 25.0) << 24, 12.0, 0);
    v149 = (float)(v93 + 8.0) + (float)(*(float *)&dword_141D2FD78 * 4.0);
    *((float *)&v144 + 1) = (float)(v91 + 8.0) + (float)(*(float *)&dword_141D2FD78 * 4.0);
    sub_14003D940(
    v11,
    (__int64)&v144,
    (__int64)&v148,
    (int)(float)((float)(*(float *)&dword_141D2FD78 * 60.0) + 25.0) << 24,
    12.0,
    0);
    sub_14003D470(v11, (float *)v145, (float *)&v147, COERCE_DOUBLE(1094713344), 0);
    sub_14003C740(v11, *(_QWORD *)(v11 + 88), *(_DWORD *)(v11 + 80), -14148586);
    *(_DWORD *)(v11 + 80) = 0;
    v95 = -590176206;
    if ( v83 )
    v95 = -253971396;
    v96 = -927037661;
    if ( v83 )
    v96 = -590834136;
    *(float *)v145 = v94 - 2.0;
    *(float *)&v145[4] = v93 - 2.0;
    *(float *)&v147 = v92 + 2.0;
    *((float *)&v147 + 1) = v91 + 2.0;
    sub_14003DAE0(v11, (__int64)&v147, v145, v95, v95, v96, v96);
    if ( *(float *)&dword_141D2FD78 > 0.0099999998 )
    {
        v97 = (int)(float)(*(float *)&dword_141D2FD78 * 100.0) << 24;
        if ( v97 )
        {
            v98 = v97 | 0xE6C864;
            *(float *)&v147 = v92 + 0.5;
            *((float *)&v147 + 1) = v91 + 0.5;
            if ( (*(_BYTE *)(v11 + 48) & 1) != 0 )
            {
                v99 = v94 - 0.5;
                v100 = v93 - 0.5;
            }
            else
            {
                v99 = v94 - 0.49000001;
                v100 = v93 - 0.49000001;
            }
            *(float *)v145 = v99;
            *(float *)&v145[4] = v100;
            sub_14003D470(v11, (float *)&v147, (float *)v145, COERCE_DOUBLE(1094713344), 0);
            sub_14003B910(v11, *(unsigned __int64 **)(v11 + 88), *(_DWORD *)(v11 + 80), v98, 1, 2.5);
            *(_DWORD *)(v11 + 80) = 0;
        }
    }
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v145,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "Sign In",
    0,
    nullptr);
    *(float *)v145 = v87 - (float)((float)(int)(float)(*(float *)v145 + 0.99998999) * 0.5);
    *(float *)&v145[4] = v150 - (float)(*(float *)&v145[4] * 0.5);
    sub_14003E590(
    v11,
    *(_QWORD *)(*(_QWORD *)(v11 + 56) + 24LL),
    v101,
    (float *)v145,
    0xFFFFFFFF,
    "Sign In",
    nullptr,
    0,
    nullptr);
    if ( v84 && byte_141D2FE80[0] && byte_141D31630[0] )
    {
        PlaySoundA("RIFF@p\v", nullptr, 5u);
        *(_QWORD *)&xmmword_141BDD990 = 0;
        v102 = &xmmword_141BDD980;
        if ( *((_QWORD *)&xmmword_141BDD990 + 1) > 0xFu )
        v102 = (__int128 *)xmmword_141BDD980;
        *(_BYTE *)v102 = 0;
        _InterlockedExchange(&dword_141D31738, 3);
        dword_141D2FFA8 = 1;
        dword_141D31730 = 4;
        v103 = sub_14029BDD0(byte_141D2FE80);
        std_string_assign((unsigned __int64 *)&v156, (__int64)byte_141D2FE80, v103);
        v104 = sub_14029BDD0(byte_141D31630);
        std_string_assign((unsigned __int64 *)&v153, (__int64)byte_141D31630, v104);
        byte_141D2F7F0 = 0;
        qword_141D2F808 = 0;
        v105 = &xmmword_141D2F7F8;
        if ( (unsigned __int64)qword_141D2F810 > 0xF )
        v105 = (__int128 *)xmmword_141D2F7F8;
        *(_BYTE *)v105 = 0;
        std_string_assign((unsigned __int64 *)v145, (__int64)"KeyAuth: starting login thread", 0x1Eu);
        byte_141D2FA3F = 0;
        v107 = qpc_freq_scaled(v106);
        v109 = qpc_ticks_scaled(v108);
        if ( v107 == 10000000 )
        {
            v110 = 100 * v109;
        }
        else if ( v107 == 24000000 )
        {
            v110 = 41 * v109 + 2 * v109 / 3;
        }
        else
        {
            v110 = 1000000000 * (v109 / v107) + 1000000000 * (v109 % v107) / v107;
        }
        qword_141D2FF98 = v110;
        if ( DWORD2(xmmword_141D2F9B8) )
        {
            if ( DWORD2(xmmword_141D2F9B8) == GetCurrentThreadId() )
            assert_fail(5);
            *(_OWORD *)v145 = xmmword_141D2F9B8;
            if ( (unsigned int)sub_14025DD70(v145, 0) )
            assert_fail(2);
            xmmword_141D2F9B8 = 0;
        }
        sub_140069CC0((__int64)v151, (__int64)&v156);
        sub_140069CC0((__int64)v152, (__int64)&v153);
        v111 = operator_new(64);
        v147 = v111;
        sub_140069CC0(v111, (__int64)v151);
        sub_140069CC0(v111 + 32, (__int64)v152);
        v112 = sub_1402725CC(nullptr, 0, (LPCWSTR)sub_1401137E0, 0, (__int64)&v144 + 8);
        *(_QWORD *)&v144 = v112;
        if ( !v112 )
        {
            DWORD2(v144) = 0;
            assert_fail(6);
        }
        if ( DWORD2(xmmword_141D2F9B8) )
        sub_1402726B8(v113, v112);
        v114 = DWORD2(v144);
        v115 = HIDWORD(v144);
        *(_QWORD *)&xmmword_141D2F9B8 = v112;
        DWORD2(xmmword_141D2F9B8) = v114;
        HIDWORD(xmmword_141D2F9B8) = v115;
    }
    v116 = qword_141D2F480;
    *(_BYTE *)(*((_QWORD *)qword_141D2F480 + 654) + 206LL) = 1;
    if ( !*(_BYTE *)(v116[654] + 209LL) )
    {
        *(_QWORD *)v145 = 0;
        sub_1400305B0((float *)v145, -1.0);
    }
    v117 = *((_QWORD *)qword_141D2F480 + 654);
    if ( *(_QWORD *)(v117 + 456) || *((_QWORD *)qword_141D2F480 + 1109) )
    v26 = 584;
    v118 = *(float *)(v117 + 280);
    v119 = *(float *)(v26 + v117) - v118;
    *(float *)v145 = v119;
    *(_DWORD *)&v145[4] = 1111490560;
    v120 = *(float *)(v117 + 284);
    sub_14004F220("##BackFromLogin", (unsigned __int64 *)v145);
    v121 = sub_140022D60(0);
    v122 = sub_14002E0D0(0, 0, 0) && sub_140022D60(0);
    if ( v121 )
    v123 = 1.0;
    else
    v123 = 0.0;
    if ( fabs(v123 - *(float *)&dword_141D3173C) <= 0.001 )
    v124 = v123;
    else
    v124 = (float)((float)((float)(v123 - *(float *)&dword_141D3173C) * 12.0) * *((float *)qword_141D2F480 + 8))
    + *(float *)&dword_141D3173C;
    dword_141D3173C = LODWORD(v124);
    v125 = v118 + (float)(v119 * 0.5);
    v126 = v120 + 24.0;
    v127 = (float)(v124 * 0.029999999) + 1.0;
    v128 = (float)(v119 * v127) * 0.5;
    v129 = (float)(v127 * 48.0) * 0.5;
    v130 = v125 - v128;
    *(float *)&v147 = v125 - v128;
    v131 = v126 - v129;
    *((float *)&v147 + 1) = v126 - v129;
    v132 = v128 + v125;
    *(float *)v145 = v132;
    v133 = v129 + v126;
    *(float *)&v145[4] = v133;
    if ( v121 )
    v134 = ((int)(float)((float)((float)(v124 * 0.40000001) + 0.60000002) * 200.0) << 24) | 0x503232;
    else
    v134 = -1774443741;
    sub_14003D940(v11, (__int64)&v147, (__int64)v145, v134, 8.0, 0);
    if ( *(float *)&dword_141D3173C > 0.0099999998 )
    {
        v135 = (int)(float)(*(float *)&dword_141D3173C * 150.0) << 24;
        if ( v135 )
        {
            v136 = v135 | 0xFFA050;
            *(float *)&v147 = v130 + 0.5;
            *((float *)&v147 + 1) = v131 + 0.5;
            if ( (*(_BYTE *)(v11 + 48) & 1) != 0 )
            {
                v137 = v132 - 0.5;
                v138 = v133 - 0.5;
            }
            else
            {
                v137 = v132 - 0.49000001;
                v138 = v133 - 0.49000001;
            }
            *(float *)v145 = v137;
            *(float *)&v145[4] = v138;
            sub_14003D470(v11, (float *)&v147, (float *)v145, COERCE_DOUBLE(1090519040), 0);
            sub_14003B910(v11, *(unsigned __int64 **)(v11 + 88), *(_DWORD *)(v11 + 80), v136, 1, 2.0);
            *(_DWORD *)(v11 + 80) = 0;
        }
    }
    sub_140045E20(
    *((_QWORD *)qword_141D2F480 + 554),
    (float *)v145,
    *((float *)qword_141D2F480 + 1112),
    3.4028235e38,
    -1.0,
    "<  Return to Menu",
    0,
    nullptr);
    *(float *)v145 = v125 - (float)((float)(int)(float)(*(float *)v145 + 0.99998999) * 0.5);
    *(float *)&v145[4] = v126 - (float)(*(float *)&v145[4] * 0.5);
    sub_14003E590(
    v11,
    *(_QWORD *)(*(_QWORD *)(v11 + 56) + 24LL),
    v139,
    (float *)v145,
    0xFFD9BFB3,
    "<  Return to Menu",
    nullptr,
    0,
    nullptr);
    if ( v122 )
    {
        PlaySoundA("RIFF@p\v", nullptr, 5u);
        dword_141D31730 = 0;
    }
    sub_14002BFE0();
    v140 = qword_141D2F480;
    v141 = *((_DWORD *)qword_141D2F480 + 1992);
    if ( v141 >= 2 )
    goto LABEL_161;
    v142 = *((void (__fastcall **)(LPVOID, _QWORD, const char *))qword_141D2F480 + 1268);
    if ( v142 )
    v142(qword_141D2F480, *((_QWORD *)qword_141D2F480 + 1269), "Calling PopStyleColor() too many times!");
    v141 = v140[1992];
    if ( v141 > 0 )
    {
        v6 = v140[1992];
        do
        {
        LABEL_161:
            *(_OWORD *)&v140[4 * *(int *)(*((_QWORD *)v140 + 997) + 20 * (v141 - 1LL)) + 857] = *(_OWORD *)(*((_QWORD *)v140 + 997) + 20 * (v141 - 1LL) + 4);
            v141 = v140[1992] - 1;
            v140[1992] = v141;
            --v6;
        }
        while ( v6 > 0 );
    }
    return sub_14001E790(3);
}
