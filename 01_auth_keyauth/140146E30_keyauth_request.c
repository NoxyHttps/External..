/* keyauth_request @ 0x140146E30  size 0x171F */
void __fastcall keyauth_request(__int64 a1)
{
    int v2;
    unsigned __int64 v3;
    int v4;
    unsigned int v5;
    __int64 v6;
    const WCHAR * v7;
    __int64 v8;
    __int64 v9;
    __int64 * v10;
    __int64 v11;
    __int64 v12;
    _QWORD * v13;
    _QWORD * v14;
    _QWORD * v15;
    unsigned __int64 v16;
    _QWORD * v17;
    _QWORD * v18;
    _QWORD * v19;
    _QWORD * v20;
    _QWORD * v21;
    char * v22;
    _QWORD * v23;
    __int64 v24;
    _QWORD * v25;
    _QWORD * v26;
    unsigned __int64 v27;
    _QWORD * v28;
    bool v29;
    _QWORD * v30;
    unsigned __int8 v31;
    __int64 v32;
    _QWORD * v33;
    _QWORD * v34;
    _QWORD * v35;
    _QWORD * v36;
    unsigned __int64 v37;
    _QWORD * v38;
    _QWORD * v39;
    unsigned __int64 v40;
    _QWORD * v41;
    __int64 v42;
    char * v43;
    _QWORD * v44;
    unsigned __int64 v45;
    const char * v46;
    __int64 * ThreadLocalStoragePointer;
    __int64 v48;
    _QWORD * v49;
    _QWORD * v50;
    char ** v51;
    unsigned __int64 v52;
    unsigned __int64 v53;
    _QWORD * v54;
    unsigned __int64 v55;
    _QWORD * v56;
    int v57;
    __int64 v58;
    __int64 v59;
    __int8 v60; // dl
    __int64 v61;
    __int64 v62;
    __int64 v63;
    char v64;
    int v65;
    __int64 v66;
    __int64 v67;
    __int64 v68;
    char v69;
    _BYTE * v70;
    _BYTE * v71;
    _BYTE * v72;
    _BYTE * v73;
    char v74;
    _BYTE * v75;
    char * v76;
    char v77;
    _BYTE * v78;
    char * v79;
    char v80;
    __int64 v81;
    __int64 v82;
    __int64 v83;
    char ** v84;
    __int64 v85;
    char v86;
    __int64 v87;
    __int64 v88;
    const CHAR * v89;
    __int64 * v90;
    int lpDirectory;
    int lpDirectorya;
    int v93; /* BYREF */
    int v94;
    __int16 v95;
    char v96;
    __int64 v97; /* BYREF */
    char v98;
    unsigned __int64 v99; /* BYREF */
    char ** v100; /* BYREF */
    __int64 v101; /* BYREF */
    int v102; /* BYREF */
    int v103;
    char ** v104; /* BYREF */
    char * v105[4]; /* BYREF */
    char * v106[5]; /* BYREF */
    CHAR Text[16]; /* BYREF */
    __m128i si128;
    __m128i v109;
    __m128i v110;
    int v111;
    int v112;
    CHAR v113[16]; /* BYREF */
    __m128i v114;
    __m128i v115;
    __m128i v116;
    int v117;
    char v118;
    char * v119[4]; /* BYREF */
    char * v120[4]; /* BYREF */
    char * v121[4]; /* BYREF */
    char * v122[4]; /* BYREF */
    char * v123[4]; /* BYREF */
    char * v124[4]; /* BYREF */
    char * v125[4]; /* BYREF */
    _BYTE v126[8]; /* BYREF */
    CHAR Operation[8]; /* BYREF */
    __m128i v128; /* BYREF */
    __int64 v129;
    char * v130[2]; /* BYREF */
    unsigned __int64 v131;
    char * v132[4]; /* BYREF */
    char * v133[4]; /* BYREF */
    char * v134[4]; /* BYREF */
    char * v135[4]; /* BYREF */
    char * v136[4]; /* BYREF */
    _QWORD v137[5]; /* BYREF */
    WCHAR Filename[8]; /* BYREF */
    __m128i v139;
    __m128i v140;
    __m128i v141;
    __m128i v142;
    __m128i v143;
    __m128i v144;
    __m128i v145;
    __m128i v146;
    __m128i v147;
    __m128i v148;
    _OWORD v149[8]; /* BYREF */
    int v150;
    __int16 v151;
    char v152;
    v99 = a1;
    LODWORD(v101) = 0;
    SetDefaultDllDirectories(0xC00u);
    SetDllDirectoryW(&PathName);
    sub_140145020();
    sub_14029B620(Filename, 0, 520);
    GetModuleFileNameW(nullptr, Filename, 0x104u);
    sub_1400174A0((__int64)&v128);
    v3 = sub_14027C940(Filename);
    sub_1400C7AC0((unsigned __int64 *)&v128, (__int64)Filename, v3);
    v4 = v129;
    v5 = (unsigned int)sub_1400BDF90(&v128);
    v6 = sub_140155C00(v5, v4, -1, (unsigned int)L"\\/", 2);
    if ( v6 != -1 )
    {
        sub_14015A460(v132, &v128, 0, v6, v126);
        v2 = 512;
        sub_1400C8E50((char **)&v128);
        sub_1400C8EC0(&v128, (__int64)v132);
        sub_1400C8E50(v132);
        v7 = (const WCHAR *)sub_1400BDF90(&v128);
        AddDllDirectory(v7);
    }
    sub_1400C8E50((char **)&v128);
    sub_140146C90(v106, v8, v9);
    v10 = (__int64 *)sub_14014CC60(v106);
    if ( &qword_141BE1468 != v10 )
    {
        sub_140017990(&qword_141BE1468, (__int64)v10);
    }
    sub_140260740(sub_140148550);
    v11 = *(_QWORD *)(sub_1401459C0(a1, (__int64)v106) + 16);
    if ( v11 != 10 )
    {
        *(__m128i *)Text = _mm_load_si128((const __m128i *)&xmmword_141B3C5F0);
        si128 = _mm_load_si128((const __m128i *)&xmmword_141B3CAC0);
        v109 = _mm_load_si128((const __m128i *)&xmmword_141B3C7E0);
        v110 = _mm_load_si128((const __m128i *)&xmmword_141B3C590);
        v111 = -1966700145;
        v112 = 16817050;
        sub_140157C10(Text);
        MessageBoxA(nullptr, Text, nullptr, 0x10u);
        *(_BYTE *)(a1 + 568) = 0;
        sub_140017C10((unsigned __int64 *)(a1 + 576), (__int64)"KeyAuth initialization failed.", 0x1Eu);
        return;
    }
    sub_140152D40(v135);
    v12 = sub_1401D1660();
    v13 = (_QWORD *)sub_1401459C0(a1, (__int64)Text);
    v102 = -941635456;
    v103 = -909780529;
    LOWORD(v104) = 147;
    BYTE2(v104) = 1;
    v14 = (_QWORD *)sub_140145930(a1, (__int64)v120);
    v15 = sub_1400103C0(v14);
    sub_1400174A0((__int64)&v128);
    v16 = sub_14029BDD0(v15);
    std_string_assign((unsigned __int64 *)&v128, (__int64)v15, v16);
    v17 = (_QWORD *)sub_14014E030(v119, v12, &v128);
    v97 = 0x10096CFC4C9C980LL;
    v101 = 0x10096C2DAC9CF80LL;
    v18 = (_QWORD *)sub_140145A50(a1, (__int64)v113);
    *(_DWORD *)Operation = -607268480;
    *(_WORD *)&Operation[4] = 151;
    Operation[6] = 1;
    v93 = -858202414;
    v94 = -993869161;
    v95 = 218;
    v19 = (_QWORD *)sub_1401485E0(Operation, v122);
    v20 = (_QWORD *)sub_140148560(&v93, v121);
    sub_1400CD680((unsigned __int64 *)v106, v126[0], v20, v19);
    sub_1400CD680((unsigned __int64 *)v105, v126[0], v106, v18);
    v21 = (_QWORD *)sub_140148650(v125, v105, &v101);
    v22 = v135[2];
    v23 = sub_1400103C0(v135);
    v24 = std_string_append(v21, (__int64)v23, (unsigned __int64)v22);
    sub_140017340((__int64)v136, v24);
    v25 = (_QWORD *)sub_140148650(v124, v136, &v97);
    sub_1400CD680((unsigned __int64 *)v132, v126[0], v25, v17);
    v26 = (_QWORD *)sub_140148730(v123, v132, &v102);
    sub_1400CD680((unsigned __int64 *)v133, v126[0], v26, v13);
    if ( v12 )
    sub_1401D1600(v12);
    sub_140145B70(a1, (__int64)v130);
    v27 = v131;
    v28 = sub_1400103C0(v130);
    if ( sub_14006FD30((__int64)v28, v27, 0, (__int64)"https", 5u) == -1 )
    {
        if ( !sub_14006C780(v130, (__int64)&byte_1402F412F) || v131 )
        {
            sub_1400C4940((__int64)v106, v130);
            v29 = sub_1400BED90((const WCHAR *)v106);
            sub_1400C8E50(v106);
            if ( !v29 )
            {
                *(__m128i *)Text = _mm_load_si128((const __m128i *)&xmmword_141B3C5C0);
                si128 = _mm_load_si128((const __m128i *)&xmmword_141B3C680);
                v109 = _mm_load_si128((const __m128i *)&xmmword_141B3C6F0);
                v110.m128i_i16[0] = 248;
                v110.m128i_i8[2] = 1;
                sub_140157A20(Text);
                goto LABEL_11;
            }
            sub_14029B620(Filename, 0, 272);
            v30 = sub_1400103C0(v130);
            lpDirectory = 1;
            sub_1400C9090((__int64)Filename, (__int64)v30, 1);
            *(_QWORD *)((char *)Filename + *(int *)(*(_QWORD *)Filename + 4LL)) = &std::ifstream::`vftable';
            *(_DWORD *)((char *)&v137[4] + *(int *)(*(_QWORD *)Filename + 4LL) + 4) = *(_DWORD *)(*(_QWORD *)Filename + 4LL)
            - 176;
            sub_1400174A0((__int64)&v128);
            sub_1400179C0((__int64)&v128);
            sub_1400174A0((__int64)v137);
            sub_1400179C0((__int64)v137);
            v31 = sub_140088360((__int64)Filename + *(int *)(*(_QWORD *)Filename + 4LL), 0xAu);
            sub_1400C7890((__int64)Filename, &v128, v31);
            *(__m128i *)v113 = _mm_load_si128((const __m128i *)&xmmword_141B3C630);
            v114 = _mm_load_si128((const __m128i *)&xmmword_141B3CA40);
            v115 = _mm_load_si128((const __m128i *)&xmmword_141B3CB10);
            v116.m128i_i16[0] = 256;
            v32 = sub_1400B8D50((__int64)v119, (__int64)"certutil -hashfile \"", v130);
            v33 = (_QWORD *)sub_140148970(v120, v32, v113);
            v34 = sub_1400103C0(v33);
            v35 = (_QWORD *)sub_140148820(v126, Text, v34);
            if ( v137 != v35 )
            {
                sub_140017990(v137, (__int64)v35);
            }
            v97 = 0x91C5CFC2C7D380LL;
            sub_140157D70(&v97);
            v36 = (_QWORD *)sub_1400B8D50((__int64)Text, (__int64)&v97, &v128);
            v37 = v36[2];
            v38 = sub_1400103C0(v36);
            std_string_append(v133, (__int64)v38, v37);
            v97 = 0x91C3D9C8C0D380LL;
            sub_140157D70(&v97);
            v39 = (_QWORD *)sub_1400B8D50((__int64)Text, (__int64)&v97, v130);
            v40 = v39[2];
            v41 = sub_1400103C0(v39);
            std_string_append(v133, (__int64)v41, v40);
            sub_1400C57E0((__int64)v149);
            sub_1400C7450(v149);
        }
        v42 = sub_140145AE0(a1, (__int64)Text);
        v97 = (__int64)&v102;
        sub_1400174A0((__int64)&v102);
        v43 = v133[2];
        v44 = sub_1400103C0(v133);
        sub_14006A030((__int64)&v102, v44, (unsigned __int64)v43);
        keyauth_curl_request(a1, v134, &v102, v42, lpDirectory);
        v128 = _mm_load_si128((const __m128i *)&xmmword_141B3C150);
        LOBYTE(v129) = 1;
        sub_140157910(&v128);
        if ( sub_14006C780(v134, (__int64)&v128) )
        {
            *(__m128i *)v113 = _mm_load_si128((const __m128i *)&xmmword_141B3C5E0);
            v114 = _mm_load_si128((const __m128i *)&xmmword_141B3C730);
            v115 = _mm_load_si128((const __m128i *)&xmmword_141B3C7A0);
            v116 = _mm_load_si128((const __m128i *)&xmmword_141B3C5A0);
            v117 = 13009812;
            sub_140157810(v113);
            MessageBoxA(nullptr, v113, nullptr, 0x10u);
            v45 = 30;
            v46 = "KeyAuth initialization failed.";
        LABEL_60:
            *(_BYTE *)(a1 + 568) = 0;
            sub_140017C10((unsigned __int64 *)(a1 + 576), (__int64)v46, v45);
            goto LABEL_61;
        }
        ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
        v48 = *ThreadLocalStoragePointer;
        v49 = (_QWORD *)(*ThreadLocalStoragePointer + 400);
        if ( !*(_QWORD *)(*ThreadLocalStoragePointer + 416) || (v50 = (_QWORD *)(v48 + 368), !*(_QWORD *)(v48 + 384)) )
        {
            v90 = sub_140087C00((__int64 *)&off_141B78220, (__int64)"[ERROR] Signature or timestamp is empty. Cannot verify.");
            sub_140087EE0((__int64)v90);
            MessageBoxA(nullptr, "Missing signature headers in response", "KeyAuth", 0x10u);
            v45 = 51;
            v46 = "KeyAuth response did not contain signature headers.";
            goto LABEL_60;
        }
        v97 = (__int64)&v128;
        v51 = v134;
        if ( v134[3] > (char *)0xF )
        v51 = (char **)v134[0];
        sub_1400174A0((__int64)&v128);
        v52 = sub_14029BDD0(v51);
        std_string_assign((unsigned __int64 *)&v128, (__int64)v51, v52);
        *(_QWORD *)Operation = v136;
        sub_1400174A0((__int64)v136);
        v53 = v50[2];
        v54 = sub_1400103C0(v50);
        sub_14006A030((__int64)v136, v54, v53);
        v101 = (__int64)v132;
        sub_1400174A0((__int64)v132);
        v55 = v49[2];
        v56 = sub_1400103C0(v49);
        sub_14006A030((__int64)v132, v56, v55);
        v57 = sub_14014DD00(v132, v136, &v128);
        if ( 435
        * (((v57 ^ 0xA5A5u) >> 24)
        ^ (unsigned __int16)(435
        * ((unsigned __int8)((v57 ^ 0xA5A5u) >> 16)
        ^ (unsigned __int16)(435
        * ((unsigned __int8)((unsigned __int16)(v57 ^ 0xA5A5) >> 8)
        ^ (unsigned __int16)(435 * ((unsigned __int8)v57 ^ 0x2380))))))) != 0xDF7F )
        {
            v45 = 37;
            v46 = "KeyAuth response verification failed.";
            goto LABEL_60;
        }
        v128.m128i_i8[0] = 0;
        sub_140113670(&v128.m128i_i64[1], 0);
        v110.m128i_i64[1] = 0;
        LOBYTE(lpDirectorya) = 0;
        LOBYTE(v58) = 1;
        v59 = sub_140155D50(&v102, v134, Text, v58, lpDirectorya);
        v60 = v128.m128i_i8[0];
        v128.m128i_i8[0] = *(_BYTE *)v59;
        *(_BYTE *)v59 = v60;
        v61 = v128.m128i_i64[1];
        v128.m128i_i64[1] = *(_QWORD *)(v59 + 8);
        *(_QWORD *)(v59 + 8) = v61;
        sub_140113250((char ***)(v59 + 8), *(_BYTE *)v59);
        v62 = sub_1401459C0(a1, (__int64)Text);
        LOBYTE(v102) = 3;
        v104 = (char **)sub_14015F460(v62);
        v99 = 0xC8C2D8CCC6D0C9LL;
        LOBYTE(v100) = 1;
        sub_14014AF30(&v99, v106);
        v63 = sub_140158240(&v128, v106);
        v64 = sub_140157E60(v63, &v102);
        sub_140113250(&v104, v102);
        if ( !v64 )
        {
            *(_BYTE *)(a1 + 568) = 0;
            sub_140017C10((unsigned __int64 *)(a1 + 576), (__int64)"KeyAuth owner ID was rejected.", 0x1Eu);
            sub_140113250((char ***)&v128.m128i_i64[1], v128.m128i_u8[0]);
        LABEL_61:
            goto LABEL_62;
        }
        v65 = v2 | 0xC00000;
        v97 = 0xC9CCCBDADBC2CBLL;
        sub_14014AF30(&v97, v106);
        v66 = sub_140158240(&v128, v106);
        sub_1401558F0(v66, v136);
        v67 = sub_1401584D0(&v102, &v128);
        sub_140144790(a1, v67);
        LODWORD(v101) = -858994491;
        WORD2(v101) = 256;
        sub_140157DF0(&v101, v105);
        v68 = sub_140158240(&v128, v105);
        sub_14015DB00(v68, Operation);
        v99 = 0xDFD8CFCACBD2D5LL;
        LOBYTE(v100) = 1;
        sub_14014AF30(&v99, v132);
        v69 = v65 | 1;
        LODWORD(v101) = v65 | 0x49000001;
        v70 = (_BYTE *)sub_140158240(&v128, v132);
        v71 = v70 + 8;
        if ( *v70 != 4 )
        if ( !*v71 )
        goto LABEL_36;
        v93 = -892611883;
        v94 = 14670031;
        LOBYTE(v95) = 1;
        sub_14014AF30(&v93, v105);
        v69 = v65 | 3;
        LODWORD(v101) = v65 | 0x49000003;
        v72 = (_BYTE *)sub_140158240(&v128, v105);
        v73 = v72 + 8;
        if ( *v72 != 4 )
        if ( *v73
        && HASH == 0xCBE5C873D26645F1uLL )
        {
        LABEL_36:
        }
        else
        {
        }
        if ( (v69 & 2) != 0 )
        {
            v69 &= ~2u;
        }
        if ( (v69 & 1) != 0 )
        if ( !v74 )
        {
            *(_BYTE *)(a1 + 568) = 0;
            sub_140017C10((unsigned __int64 *)(a1 + 576), (__int64)"KeyAuth initialization response was invalid.", 0x2Cu);
            goto LABEL_56;
        }
        v93 = -892611883;
        v94 = 14670031;
        LOBYTE(v95) = 1;
        sub_14014AF30(&v93, v105);
        v75 = (_BYTE *)sub_140158240(&v128, v105);
        v76 = v75 + 8;
        if ( *v75 != 4 )
        v77 = *v76;
        if ( v77 )
        {
            v102 = -85998904;
            v103 = -991962929;
            LODWORD(v104) = 16826817;
            sub_14014ACB0(&v102, v105);
            v78 = (_BYTE *)sub_140158240(&v128, v105);
            v79 = v78 + 8;
            if ( *v78 != 4 )
            v80 = *v79;
            if ( v80 )
            Sleep(0x64u);
            v102 = -623131947;
            v103 = -993868605;
            LOWORD(v104) = 202;
            BYTE2(v104) = 1;
            sub_140148560(&v102, v105);
            v81 = sub_140158240(&v128, v105);
            sub_140158D20(a1 + 680, v81);
            byte_141D2F4AD = 1;
            v93 = -1059530809;
            v94 = 12832196;
            LOBYTE(v95) = 1;
            sub_14014AF30(&v93, v105);
            v82 = sub_140158240(&v128, v105);
            v83 = sub_1401584D0(&v102, v82);
            sub_140144430((unsigned __int64 *)a1, v83);
            v84 = v105;
        }
        else
        {
            v102 = -924923441;
            v103 = -607599930;
            LODWORD(v104) = 16833995;
            LOBYTE(v99) = 3;
            v100 = (char **)sub_14015F3F0(&v102);
            v93 = -623131957;
            v94 = 13225163;
            LOBYTE(v95) = 1;
            sub_14014AF30(&v93, v105);
            v85 = sub_140158240(&v128, v105);
            v86 = sub_140157E60(v85, &v99);
            sub_140113250(&v100, v99);
            if ( !v86 )
            {
            LABEL_56:
                sub_140113250((char ***)&v128.m128i_i64[1], v128.m128i_u8[0]);
                goto LABEL_61;
            }
            v93 = -941635390;
            v94 = -909261626;
            v95 = 256;
            sub_14014CE00(&v93, v105);
            v87 = sub_140158240(&v128, v105);
            sub_1401558F0(v87, v132);
            v99 = 0xC9CDC4C6C7DFC8C2uLL;
            LOWORD(v100) = 256;
            sub_14014CE00(&v99, v106);
            v88 = sub_140158240(&v128, v106);
            sub_140158D20(a1 + 512, v88);
            if ( sub_14006C780(v132, (__int64)&byte_1402F412F) )
            {
                *(__m128i *)Filename = _mm_load_si128((const __m128i *)&xmmword_141B3C9A0);
                v139 = _mm_load_si128((const __m128i *)&xmmword_141B3C760);
                v140 = _mm_load_si128((const __m128i *)&xmmword_141B3CAE0);
                v141 = _mm_load_si128((const __m128i *)&xmmword_141B3C5B0);
                v142 = _mm_load_si128((const __m128i *)&xmmword_141B3C660);
                v143 = _mm_load_si128((const __m128i *)&xmmword_141B3C530);
                v144 = _mm_load_si128((const __m128i *)&xmmword_141B3C250);
                v145 = _mm_load_si128((const __m128i *)&xmmword_141B3C510);
                v146 = _mm_load_si128((const __m128i *)&xmmword_141B3C500);
                v147 = _mm_load_si128((const __m128i *)&xmmword_141B3C220);
                v148 = _mm_load_si128((const __m128i *)&xmmword_141B3C230);
                v149[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C1B0);
                v149[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C200);
                v149[2] = _mm_load_si128((const __m128i *)&xmmword_141B3CB20);
                v149[3] = _mm_load_si128((const __m128i *)&xmmword_141B3CA80);
                v149[4] = _mm_load_si128((const __m128i *)&xmmword_141B3C810);
                v149[5] = _mm_load_si128((const __m128i *)&xmmword_141B3C9C0);
                v149[6] = _mm_load_si128((const __m128i *)&xmmword_141B3C6D0);
                v149[7] = _mm_load_si128((const __m128i *)&xmmword_141B3C770);
                v150 = -1598774347;
                v151 = 244;
                sub_1401577E0(Filename);
                MessageBoxA(nullptr, (LPCSTR)Filename, nullptr, 0x10u);
            }
            else
            {
                v89 = (const CHAR *)sub_1400103C0(v132);
                Operation[0] = aOpen_0[0] ^ 0xA6;
                Operation[1] = aOpen_0[1] ^ 0xA7;
                Operation[2] = aOpen_0[2] ^ 0xA8;
                Operation[3] = aOpen_0[3] ^ 0xA9;
                *(_WORD *)&Operation[4] = 256;
                sub_140157DD0(Operation);
                ShellExecuteA(nullptr, Operation, v89, nullptr, nullptr, 1);
            }
            *(_BYTE *)(a1 + 568) = 0;
            sub_140017C10((unsigned __int64 *)(a1 + 576), (__int64)"KeyAuth initialization failed.", 0x1Eu);
            v84 = v132;
        }
        goto LABEL_56;
    }
    *(__m128i *)Text = _mm_load_si128((const __m128i *)&xmmword_141B3C8B0);
    si128 = _mm_load_si128((const __m128i *)&xmmword_141B3C7C0);
    v109 = _mm_load_si128((const __m128i *)&xmmword_141B3C6E0);
    v110 = _mm_load_si128((const __m128i *)&xmmword_141B3C140);
    LOBYTE(v111) = 1;
    sub_140157B00(Text);
LABEL_11:
    MessageBoxA(nullptr, Text, nullptr, 0x10u);
    *(_BYTE *)(a1 + 568) = 0;
    sub_140017C10((unsigned __int64 *)(a1 + 576), (__int64)"KeyAuth initialization failed.", 0x1Eu);
LABEL_62:
}
