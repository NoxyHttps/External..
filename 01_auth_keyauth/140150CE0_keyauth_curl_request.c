/* keyauth_curl_request @ 0x140150CE0  size 0x1D68 */
_QWORD *__fastcall keyauth_curl_request(unsigned __int64 *a1, _QWORD *a2, _QWORD *a3, unsigned __int64 *a4)
{
    unsigned __int64 * v7;
    __int64 v8;
    __int64 v9;
    _QWORD * v10;
    __int64 v11;
    unsigned __int64 v12;
    char v13;
    __int64 v14;
    __int64 v15;
    _QWORD * v16;
    __int64 v17;
    _QWORD * v18;
    __int64 v19;
    unsigned __int64 * v20;
    __int64 v21;
    const char * v22;
    unsigned __int64 v23;
    unsigned __int64 * v24;
    unsigned __int64 v25;
    _QWORD * v26;
    _QWORD * v27;
    _QWORD * v28;
    __m128i v29;
    __m128i v30;
    unsigned int v31;
    __int64 v32;
    unsigned __int64 v33;
    __int64 v34;
    unsigned __int64 v35;
    _QWORD * v36;
    unsigned __int64 v37;
    unsigned __int64 v38;
    _QWORD * v39;
    unsigned __int64 * v40;
    unsigned __int64 v41;
    _QWORD * v42;
    unsigned __int64 v43;
    _QWORD * v44;
    __int64 v45;
    const char * v46;
    unsigned __int64 v47;
    unsigned __int64 * v48;
    unsigned __int64 v49;
    _QWORD * v50;
    _QWORD * v51;
    unsigned int v52;
    __int64 v53;
    _QWORD * v54;
    __int64 v55;
    __int64 v56;
    unsigned __int64 v57;
    _QWORD * v58;
    char v59;
    unsigned __int64 v60;
    _QWORD * v61;
    char ** v62;
    __int64 v63;
    char ** v64;
    __int64 v65;
    char ** v66;
    __int64 * v67;
    char ** v68;
    _BYTE * v69;
    char ** v70;
    _BYTE * v71;
    char v72;
    unsigned __int64 v73;
    _QWORD * v74;
    unsigned __int64 v75;
    _QWORD * v76;
    unsigned __int64 v77;
    _QWORD * v78;
    char v79;
    int v80;
    unsigned int v81;
    __int64 v82;
    __int64 v83;
    int v84;
    unsigned int v85;
    char * v86;
    _QWORD * v87;
    __int64 v88;
    unsigned __int64 v89;
    char v90;
    __int64 v91;
    unsigned __int64 v92;
    unsigned __int64 v93;
    _QWORD * v94;
    char * v95;
    _QWORD * v96;
    char ** v97;
    __int64 v98;
    char ** v99;
    __int64 v100;
    char ** v101;
    char ** v102;
    __int64 v103;
    char ** v104;
    __int64 v105;
    char ** v106;
    __int64 v107;
    unsigned __int64 v108;
    unsigned __int64 v109;
    _QWORD * v110;
    CHAR * v111;
    __int64 v112;
    CHAR * v113;
    __int64 v114;
    CHAR * v115;
    unsigned __int64 v116;
    _QWORD * v117;
    char ** v118;
    unsigned __int64 * v119;
    unsigned __int64 v120;
    _QWORD * v121;
    unsigned __int64 * v122;
    unsigned __int64 v123;
    _QWORD * v124;
    _BYTE * v126;
    int v127;
    char v128;
    _BYTE v129[6]; /* BYREF */
    unsigned __int64 * v130;
    int v131;
    _DWORD v132[2]; /* BYREF */
    __int16 v133;
    char v134;
    CHAR * v135;
    unsigned __int64 * v136;
    unsigned __int64 * v137;
    __m128i v138; /* BYREF */
    int v139;
    int v140;
    int v141;
    __int16 v142;
    __m128i v143; /* BYREF */
    int v144;
    int v145;
    int v146;
    __int16 v147;
    __m128i v148; /* BYREF */
    int v149;
    int v150;
    int v151;
    char v152;
    int v153;
    _QWORD * v154;
    __m128i v155; /* BYREF */
    int v156;
    int v157;
    int v158;
    __m128i v159; /* BYREF */
    int v160;
    int v161;
    __int16 v162;
    char v163;
    __m128i v164; /* BYREF */
    int v165;
    int v166;
    __int16 v167;
    __m128i si128; /* BYREF */
    int v169;
    int v170;
    char v171;
    __m128i v172; /* BYREF */
    int v173;
    int v174;
    char v175;
    _OWORD v176[2]; /* BYREF */
    int v177;
    int v178;
    int v179;
    __int16 v180;
    _OWORD v181[2]; /* BYREF */
    int v182;
    int v183;
    int v184;
    __int16 v185;
    _OWORD v186[2]; /* BYREF */
    int v187;
    int v188;
    int v189;
    _OWORD v190[2]; /* BYREF */
    int v191;
    int v192;
    int v193;
    _OWORD v194[2]; /* BYREF */
    int v195;
    int v196;
    int v197;
    _OWORD v198[2]; /* BYREF */
    int v199;
    int v200;
    __int16 v201;
    char v202;
    _OWORD v203[2]; /* BYREF */
    int v204;
    int v205;
    __int16 v206;
    char v207;
    _OWORD v208[2]; /* BYREF */
    int v209;
    int v210;
    __int16 v211;
    char v212;
    __m128i v213; /* BYREF */
    int v214;
    _OWORD v215[2]; /* BYREF */
    int v216;
    int v217;
    char v218;
    _OWORD v219[2]; /* BYREF */
    int v220;
    __int16 v221;
    char v222;
    _OWORD v223[2]; /* BYREF */
    int v224;
    __int16 v225;
    char v226;
    __int64 v227; /* BYREF */
    __int64 v228; /* BYREF */
    __int64 v229; /* BYREF */
    __int64 v230; /* BYREF */
    __int64 v231; /* BYREF */
    __int64 v232; /* BYREF */
    _BYTE * v233; /* BYREF */
    __int64 v234; /* BYREF */
    __int64 v235; /* BYREF */
    __int64 v236; /* BYREF */
    __int64 v237; /* BYREF */
    _BYTE * v238; /* BYREF */
    __int64 v239; /* BYREF */
    __int64 v240; /* BYREF */
    _OWORD v241[2]; /* BYREF */
    int v242;
    char v243;
    _OWORD v244[3]; /* BYREF */
    int v245;
    int v246;
    _OWORD v247[2]; /* BYREF */
    int v248;
    _OWORD v249[2]; /* BYREF */
    __int16 v250;
    char v251[8]; /* BYREF */
    __int64 v252; /* BYREF */
    char v253[8]; /* BYREF */
    char v254[8]; /* BYREF */
    __int64 v255; /* BYREF */
    __int64 v256; /* BYREF */
    __int64 v257; /* BYREF */
    _QWORD v258[4]; /* BYREF */
    _BYTE v259[32]; /* BYREF */
    unsigned __int64 v260[4]; /* BYREF */
    _BYTE v261[32]; /* BYREF */
    char * v262[4]; /* BYREF */
    unsigned __int64 v263[4]; /* BYREF */
    _QWORD v264[2]; /* BYREF */
    _BYTE v265[32]; /* BYREF */
    _QWORD * v266;
    char * v267[4]; /* BYREF */
    unsigned __int64 v268[4]; /* BYREF */
    char * v269[4]; /* BYREF */
    _BYTE v270[32]; /* BYREF */
    char v271[8]; /* BYREF */
    char v272[8]; /* BYREF */
    char v273[8]; /* BYREF */
    unsigned __int64 v274[4]; /* BYREF */
    __int64 v275; /* BYREF */
    __int64 v276; /* BYREF */
    _BYTE v277[32]; /* BYREF */
    _BYTE v278[32]; /* BYREF */
    _BYTE v279[32]; /* BYREF */
    _BYTE v280[32]; /* BYREF */
    _BYTE v281[32]; /* BYREF */
    _BYTE v282[32]; /* BYREF */
    _BYTE v283[32]; /* BYREF */
    _BYTE v284[32]; /* BYREF */
    _BYTE v285[32]; /* BYREF */
    _BYTE v286[32]; /* BYREF */
    _BYTE v287[32]; /* BYREF */
    _BYTE v288[32]; /* BYREF */
    _BYTE v289[32]; /* BYREF */
    _BYTE v290[32]; /* BYREF */
    _BYTE v291[32]; /* BYREF */
    _BYTE v292[32]; /* BYREF */
    _BYTE v293[32]; /* BYREF */
    _BYTE v294[32]; /* BYREF */
    _BYTE v295[32]; /* BYREF */
    _BYTE v296[32]; /* BYREF */
    _BYTE v297[32]; /* BYREF */
    _BYTE v298[32]; /* BYREF */
    _BYTE v299[32]; /* BYREF */
    char * v300[4]; /* BYREF */
    char v301[32]; /* BYREF */
    char * v302[4]; /* BYREF */
    char * v303[4]; /* BYREF */
    __int64 v304; /* BYREF */
    _QWORD v305[2]; /* BYREF */
    char v306[8]; /* BYREF */
    char * v307[2]; /* BYREF */
    unsigned __int64 v308;
    unsigned __int64 v309;
    int v310; /* BYREF */
    int v311; /* BYREF */
    CHAR pszName[8]; /* BYREF */
    __int64 v313;
    unsigned __int64 v314;
    char * v315[2]; /* BYREF */
    __int64 v316;
    unsigned __int64 v317;
    char * v318[3]; /* BYREF */
    unsigned __int64 v319;
    CHAR pszAddrString[16]; /* BYREF */
    unsigned __int64 v321;
    char * v322[2]; /* BYREF */
    unsigned __int64 v323;
    char * v324[4]; /* BYREF */
    char * v325[2]; /* BYREF */
    unsigned __int64 v326;
    char * v327[2]; /* BYREF */
    unsigned __int64 v328;
    char * v329[2]; /* BYREF */
    unsigned __int64 v330;
    char * v331[4]; /* BYREF */
    char * v332[2]; /* BYREF */
    unsigned __int64 v333;
    CHAR v334[32]; /* BYREF */
    char * v335[4]; /* BYREF */
    _QWORD v336[4]; /* BYREF */
    char * v337[4]; /* BYREF */
    char * v338[2]; /* BYREF */
    __int64 v339;
    char * v340[4]; /* BYREF */
    _BYTE v341[32]; /* BYREF */
    _OWORD v342[2]; /* BYREF */
    _OWORD v343[4]; /* BYREF */
    v137 = a4;
    v154 = a3;
    v7 = a1;
    v136 = a1;
    v266 = a2;
    v305[1] = a3;
    sub_14006A160((_QWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 400LL), 0);
    sub_14006A160((_QWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 368LL), 0);
    sub_1401555C0();
    if ( (unsigned __int8)sub_1400C4CB0((unsigned __int8 *)&byte_141D2F4C4) && !sub_1401465C0(a3) && !sub_140146490(v7) )
    {
        sub_140146340((__int64)v7);
        si128 = _mm_load_si128((const __m128i *)&xmmword_141B3C600);
        v169 = -707668272;
        v170 = 9625567;
        sub_140157270(&si128, v277);
        sub_140152A80(v277);
    }
    if ( !(unsigned __int8)sub_14014EC70(a4) )
    {
        v172 = _mm_load_si128((const __m128i *)&xmmword_141B3C8C0);
        v173 = -303235178;
        v174 = 9627882;
        sub_140157270(&v172, v278);
        sub_140152A80(v278);
    }
    sub_14014E6A0((__int64)v325, (__int64)a4);
    if ( sub_14014F1A0((__int64)v325) )
    {
        v186[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C850);
        v186[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C7D0);
        v187 = -2137487642;
        v188 = -1096571926;
        v189 = 16835002;
        sub_140157160(v186, v279);
        sub_140152A80(v279);
    }
    sub_140069CC0((__int64)pszAddrString, (__int64)v325);
    v135 = pszAddrString;
    v8 = *sub_140069BD0(pszAddrString, v264);
    v9 = *sub_140069BA0(pszAddrString, &v275);
    v10 = sub_140069BD0(pszAddrString, &v276);
    sub_140156290(v273, *v10, v9, v8, v306[0]);
    v11 = v7[93];
    v12 = v7[94];
    if ( v11 == v12 )
    goto LABEL_20;
    v13 = v306[0];
    while ( 1 )
    {
        sub_140069CC0((__int64)v324, v11);
        v14 = *sub_140069BD0(v324, &v257);
        v15 = *sub_140069BA0(v324, &v256);
        v16 = sub_140069BD0(v324, &v255);
        LOBYTE(v126) = v13;
        sub_140156290(v254, *v16, v15, v14, (_DWORD)v126);
        if ( !sub_1401107B0(v324, (__int64)"*.", 0) )
        break;
        if ( sub_14006AD50(pszAddrString, v324) )
        goto LABEL_19;
    LABEL_16:
        v11 += 32;
        if ( v11 == v12 )
        {
            v223[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C5D0);
            v223[1] = _mm_load_si128((const __m128i *)&xmmword_141B3CA50);
            v224 = -1111773526;
            v225 = 228;
            sub_1401575A0(v223, v280);
            sub_140152A80(v280);
        }
    }
    v126 = v129;
    sub_140073650((unsigned __int64 *)v332, v324, 1u, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v321 < v333 || (unsigned int)sub_140158810(pszAddrString, v321 - v333, v333, v332, v129) )
    {
        goto LABEL_16;
    }
LABEL_19:
    v7 = v136;
LABEL_20:
    if ( (unsigned __int8)sub_140146A20((__int64)a4) )
    {
        v181[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C940);
        v181[1] = _mm_load_si128((const __m128i *)&xmmword_141B3CA20);
        v182 = -373643104;
        v183 = -310010997;
        v184 = -6513253;
        v185 = 256;
        sub_1401573E0(v181, v281);
        sub_140152A80(v281);
    }
    if ( sub_14014EB00(pszAddrString) )
    {
        if ( sub_14014E8B0(pszAddrString) )
        {
            v241[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C9D0);
            v241[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C7B0);
            v242 = 15117223;
            sub_140157070(v241, v282);
            sub_140152A80(v282);
        }
        if ( sub_14014ED40(pszAddrString, v306) && !v306[0] )
        {
            v203[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C8A0);
            v203[1] = _mm_load_si128((const __m128i *)&xmmword_141B3CA60);
            v204 = -1180194646;
            v205 = -1498436952;
            v206 = 224;
            sub_140156F60(v203, v283);
            sub_140152A80(v283);
        }
    }
    sub_1401457C0((__int64)pszAddrString);
    v17 = sub_1401D1660();
    if ( !v17 )
    {
        v148 = _mm_load_si128((const __m128i *)&xmmword_141B3C7F0);
        v149 = -1713973025;
        v150 = -774513924;
        v151 = 14801883;
        sub_140156E90(&v148, v284);
        sub_140152A80(v284);
    }
    sub_140152A50(v327);
    v132[0] = -858202414;
    v132[1] = -1044001385;
    v133 = 203;
    sub_140157DA0(v132);
    v18 = v154;
    v19 = sub_14006F3B0(v154, (__int64)v132, 0);
    v135 = (CHAR *)v19;
    v20 = v137;
    sub_140069CC0((__int64)v335, (__int64)v137);
    if ( v19 != -1 )
    {
        v21 = sub_140073150(v20, 0x3Fu, 0);
        v22 = "&";
        if ( v21 == -1 )
        v22 = "?";
        v23 = sub_14029BDD0(v22);
        std_string_append(v335, (__int64)v22, v23);
        v24 = sub_14014E120((unsigned __int64 *)v302, v17, v18);
        v25 = v24[2];
        v26 = sub_1400103C0(v24);
        std_string_append(v335, (__int64)v26, v25);
    }
    v27 = sub_1400103C0(v335);
    sub_1401D4640(v17, 10002, v27);
    sub_1401D4640(v17, 81, 2);
    sub_1401D4640(v17, 64, 1);
    sub_1401D4640(v17, 52, 0);
    sub_1401D4640(v17, 68, 0);
    sub_1401D4640(v17, 78, 10);
    sub_1401D4640(v17, 13, 30);
    sub_1401D4640(v17, 99, 1);
    sub_1401D4640(v17, 181, 2);
    sub_1401D4640(v17, 182, 2);
    sub_1401D4640(v17, 172, 1);
    sub_1401D4640(v17, 32, 6);
    if ( v19 == -1 )
    {
        v28 = sub_1400103C0(v18);
        sub_1401D4640(v17, 10015, v28);
        sub_1401D4640(v17, 60, *((unsigned int *)v18 + 4));
    }
    else
    {
        sub_1401D4640(v17, 80, 1);
        sub_1401D4640(v17, 10015, 0);
        sub_1401D4640(v17, 60, 0);
    }
    sub_1401D4640(v17, 20011, sub_140148A30);
    sub_1401D4640(v17, 10001, a2);
    sub_1401D4640(v17, 20079, sub_140148A60);
    sub_1401D4640(v17, 10029, v327);
    sub_1401D4640(v17, 10023, 0);
    sub_1401D4640(v17, 10018, "KeyAuth");
    if ( v7[96] != v7[97] )
    {
        v244[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C8E0);
        v244[1] = _mm_load_si128((const __m128i *)&xmmword_141B3CA30);
        v244[2] = _mm_load_si128((const __m128i *)&xmmword_141B3CAF0);
        v245 = -1246649676;
        v246 = 16840126;
        sub_140156E30(v244, v285);
        sub_140152A80(v285);
    }
    LODWORD(v136) = 0;
    v29 = _mm_load_si128((const __m128i *)&xmmword_141B3C9B0);
    v30 = _mm_load_si128((const __m128i *)&xmmword_141B3C800);
    while ( 1 )
    {
        sub_14006A160(v327, 0);
        sub_14006A160(v329, 0);
        sub_14006A160(a2, 0);
        v31 = sub_1401D16D0(v17);
        if ( v31 )
        {
            v32 = sub_1401D5460(v31);
            sub_1400174A0((__int64)v262);
            v33 = sub_14029BDD0(v32);
            std_string_assign((unsigned __int64 *)v262, v32, v33);
            v34 = sub_1400CA860(v262, 0, (unsigned __int64)"CURL Error: ", 0xCu);
            sub_140017340((__int64)v336, v34);
            sub_1401D1600(v17);
            v130 = (unsigned __int64 *)v261;
            sub_1400174A0((__int64)v261);
            v35 = v336[2];
            v36 = sub_1400103C0(v336);
            sub_14006A030((__int64)v261, v36, v35);
            sub_140152A80(v261);
        }
        if ( v19 != -1 )
        {
            v138 = v30;
            v139 = -677853993;
            v140 = -610480171;
            v141 = -1515271471;
            v142 = 256;
            sub_140156C80(&v138);
            v37 = sub_14029BDD0(&v138);
            v38 = a2[2];
            v39 = sub_1400103C0(a2);
            if ( sub_14006FD30((__int64)v39, v38, 0, (__int64)&v138, v37) != -1 )
            {
                sub_1400174A0((__int64)v331);
                v40 = v137;
                v41 = v137[2];
                v42 = sub_1400103C0(v137);
                sub_14006A030((__int64)v331, v42, v41);
                v43 = v40[2];
                v44 = sub_1400103C0(v40);
                v45 = sub_140073430((__int64)v44, v43, 0, 0x3Fu);
                v46 = "&";
                if ( v45 == -1 )
                v46 = "?";
                v47 = sub_14029BDD0(v46);
                std_string_append(v331, (__int64)v46, v47);
                v48 = sub_14014E120((unsigned __int64 *)v303, v17, v154);
                v49 = v48[2];
                v50 = sub_1400103C0(v48);
                std_string_append(v331, (__int64)v50, v49);
                v51 = sub_1400103C0(v331);
                sub_1401D4640(v17, 10002, v51);
                sub_1401D4640(v17, 80, 1);
                sub_1401D4640(v17, 10015, 0);
                sub_1401D4640(v17, 60, 0);
                sub_14006A160(v327, 0);
                sub_14006A160(v329, 0);
                sub_14006A160(a2, 0);
                v52 = sub_1401D16D0(v17);
                if ( v52 )
                {
                    v53 = sub_1401D5460(v52);
                    v54 = (_QWORD *)sub_140017370((__int64)v300, v53);
                    v55 = sub_1400CA860(v54, 0, (unsigned __int64)"CURL Error: ", 0xCu);
                    sub_140017340((__int64)v341, v55);
                    sub_1401D1600(v17);
                    v56 = sub_140069CC0((__int64)v301, (__int64)v341);
                    sub_140152A80(v56);
                }
            }
            v19 = (__int64)v135;
        }
        if ( !(unsigned int)sub_1401D1630(v17, 2097165, &v311) && v311 )
        {
            sub_1401D1600(v17);
            v159 = v29;
            v160 = -656500798;
            v161 = -640034861;
            v162 = 144;
            sub_140156BC0(&v159, v286);
            sub_140152A80(v286);
        }
        if ( v19 != -1 || v328 && v330 )
        break;
        if ( (_DWORD)v136 )
        {
            sub_1401D1600(v17);
            v155 = _mm_load_si128((const __m128i *)&xmmword_141B3C840);
            v156 = -590309421;
            v157 = -807804965;
            v158 = 16814541;
            sub_140156AF0(&v155, v297);
            sub_140152A80(v297);
        }
        LODWORD(v136) = 1;
    }
    sub_1400174A0((__int64)v322);
    sub_1400179C0((__int64)v322);
    v130 = v260;
    sub_1400174A0((__int64)v260);
    v57 = v328;
    v58 = sub_1400103C0(v327);
    sub_14006A030((__int64)v260, v58, v57);
    v59 = sub_1401454E0(v260, (unsigned __int64 *)v322);
    if ( !v59 && v19 == -1 )
    {
        sub_1401D1600(v17);
        v249[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C830);
        v249[1] = _mm_load_si128((const __m128i *)&xmmword_141B3CAB0);
        v250 = 256;
        sub_140157690(v249, v299);
        sub_140152A80(v299);
    }
    sub_1400174A0((__int64)v307);
    v60 = v330;
    v61 = sub_1400103C0(v329);
    sub_14006A030((__int64)v307, v61, v60);
    sub_1401451D0((unsigned __int8 *)v307);
    sub_1401452C0((char *)v307);
    v62 = v307;
    if ( v309 > 0xF )
    v62 = (char **)v307[0];
    sub_14006A150(&v236, (__int64)v62 + v308);
    v63 = v236;
    v64 = v307;
    if ( v309 > 0xF )
    v64 = (char **)v307[0];
    sub_14006A150(&v235, (__int64)v64 + v308);
    v65 = v235;
    v66 = v307;
    if ( v309 > 0xF )
    v66 = (char **)v307[0];
    sub_14006A150(&v234, (__int64)v66);
    v67 = (__int64 *)sub_1401562F0(v253, v234, v65, (unsigned __int8)v131);
    sub_140110840(v307, &v252, *v67, v63);
    if ( v308 - 10 > 3 )
    {
    LABEL_77:
        if ( v19 == -1 )
        {
            sub_1401D1600(v17);
            v190[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C830);
            v190[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C6A0);
            v191 = -1343703645;
            v192 = -1398687323;
            v193 = 16835002;
            sub_140157160(v190, v293);
            sub_140152A80(v293);
        }
    }
    else
    {
        v68 = v307;
        if ( v309 > 0xF )
        v68 = (char **)v307[0];
        sub_14006A150(&v233, (__int64)v68 + v308);
        v69 = v233;
        v70 = v307;
        if ( v309 > 0xF )
        v70 = (char **)v307[0];
        sub_14006A150(&v238, (__int64)v70);
        v71 = v238;
        if ( v238 != v69 )
        {
            while ( (unsigned __int8)(*v71 - 48) <= 9u )
            {
                if ( ++v71 == v69 )
                goto LABEL_76;
            }
            goto LABEL_77;
        }
    LABEL_76:
    }
    if ( v59 && v72 )
    {
        v130 = (unsigned __int64 *)v259;
        sub_1400174A0((__int64)v259);
        v73 = a2[2];
        v74 = sub_1400103C0(a2);
        sub_14006A030((__int64)v259, v74, v73);
        v135 = (CHAR *)v258;
        sub_1400174A0((__int64)v258);
        v75 = v308;
        v76 = sub_1400103C0(v307);
        sub_14006A030((__int64)v258, v76, v75);
        v137 = (unsigned __int64 *)v265;
        sub_1400174A0((__int64)v265);
        v77 = v323;
        v78 = sub_1400103C0(v322);
        sub_14006A030((__int64)v265, v78, v77);
        if ( (unsigned __int16)sub_14014DD00((__int64)v265, v258, (__int64)v259) != 0xA58F )
        {
            sub_1401D1600(v17);
            v219[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C930);
            v219[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C710);
            v220 = -1582582873;
            v221 = 228;
            sub_1401575A0(v219, v298);
            sub_140152A80(v298);
        }
    }
    else
    {
    }
    if ( (int)sub_140234B70() < 0 )
    {
        sub_1401D1600(v17);
        v215[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C910);
        v215[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C790);
        v216 = -1463967514;
        v217 = 14856120;
        sub_1401569F0(v215, v287);
        sub_140152A80(v287);
    }
    if ( v79 )
    {
        v80 = v323;
        v81 = (unsigned int)sub_1400103C0(v322);
        if ( (unsigned int)sub_1402348E0((unsigned int)v343, 64, v81, v80, 0, 0, 0) )
        {
            sub_1401D1600(v17);
            v198[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C8D0);
            v198[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C670);
            v199 = -1360481355;
            v200 = -1447122241;
            v201 = 224;
            sub_140156F60(v198, v288);
            sub_140152A80(v288);
        }
        sub_140146C90(v338, v82, v83);
        v84 = v339;
        v85 = (unsigned int)sub_1400103C0(v338);
        if ( (unsigned int)sub_1402348E0((unsigned int)v342, 32, v85, v84, 0, 0, 0) )
        {
            sub_1401D1600(v17);
            v194[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C900);
            v194[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C780);
            v195 = -373508957;
            v196 = -1079132499;
            v197 = 16834986;
            sub_140157160(v194, v289);
            sub_140152A80(v289);
        }
        sub_140155890(v337, v307, a2);
        v86 = v337[2];
        v87 = sub_1400103C0(v337);
        if ( (unsigned int)sub_140234DC0(v343, v87, v86, v342) )
        {
            sub_1401D1600(v17);
            v208[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C880);
            v208[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C670);
            v209 = -1360481355;
            v210 = -1447122241;
            v211 = 224;
            sub_140156F60(v208, v290);
            sub_140152A80(v290);
        }
    }
    if ( !(unsigned int)sub_1401D1630(v17, 1048577, &v304) )
    {
        v88 = v304;
        if ( v304 )
        {
            sub_1400174A0((__int64)v269);
            v89 = sub_14029BDD0(v88);
            std_string_assign((unsigned __int64 *)v269, v88, v89);
            v90 = sub_14014EC70(v269);
            if ( !v90 )
            {
                sub_1401D1600(v17);
                v164 = _mm_load_si128((const __m128i *)&xmmword_141B3C9E0);
                v165 = -841967678;
                v166 = -1815098418;
                v167 = 256;
                sub_140156930(&v164, v291);
                sub_140152A80(v291);
            }
            v91 = v304;
            sub_1400174A0((__int64)v267);
            v92 = sub_14029BDD0(v91);
            std_string_assign((unsigned __int64 *)v267, v91, v92);
            sub_14014E6A0((__int64)v340, (__int64)v267);
            sub_1400174A0((__int64)v318);
            v93 = v326;
            v94 = sub_1400103C0(v325);
            sub_14006A030((__int64)v318, v94, v93);
            sub_1400174A0((__int64)v315);
            v95 = v340[2];
            v96 = sub_1400103C0(v340);
            sub_14006A030((__int64)v315, v96, (unsigned __int64)v95);
            v97 = v318;
            if ( v319 > 0xF )
            v97 = (char **)v318[0];
            sub_14006A150(&v237, (__int64)v97);
            v98 = v237;
            v99 = v318;
            if ( v319 > 0xF )
            v99 = (char **)v318[0];
            sub_14006A150(&v240, (__int64)v99 + (unsigned __int64)v318[2]);
            v100 = v240;
            v101 = v318;
            if ( v319 > 0xF )
            v101 = (char **)v318[0];
            sub_14006A150(&v227, (__int64)v101);
            LOBYTE(v126) = v128;
            sub_140156290(v251, v227, v100, v98, (_DWORD)v126);
            v102 = v315;
            if ( v317 > 0xF )
            v102 = (char **)v315[0];
            sub_14006A150(&v228, (__int64)v102);
            v103 = v228;
            v104 = v315;
            if ( v317 > 0xF )
            v104 = (char **)v315[0];
            sub_14006A150(&v229, (__int64)v104 + v316);
            v105 = v229;
            v106 = v315;
            if ( v317 > 0xF )
            v106 = (char **)v315[0];
            sub_14006A150(&v230, (__int64)v106);
            LOBYTE(v127) = v128;
            sub_140156290(v272, v230, v105, v103, v127);
            if ( v316 && !sub_14006AD50(v315, v318) )
            {
                sub_1401D1600(v17);
                v143 = _mm_load_si128((const __m128i *)&xmmword_141B3C9F0);
                v144 = -728185915;
                v145 = -590231341;
                v146 = -274146102;
                v147 = 256;
                sub_140156D60(&v143, v292);
                sub_140152A80(v292);
            }
        }
    }
    if ( !(unsigned int)sub_1401D1630(v17, 2097192, &v310) && v310 != 443 )
    {
        sub_1401D1600(v17);
        v213 = _mm_load_si128((const __m128i *)&xmmword_141B3C960);
        v214 = 16816606;
        sub_140156880(&v213, v294);
        sub_140152A80(v294);
    }
    if ( !(unsigned int)sub_1401D1630(v17, 1048608, v305) )
    {
        v107 = v305[0];
        if ( v305[0] )
        {
            sub_1400174A0((__int64)v334);
            v108 = sub_14029BDD0(v107);
            std_string_assign((unsigned __int64 *)v334, v107, v108);
            sub_1400174A0((__int64)pszName);
            v109 = v326;
            v110 = sub_1400103C0(v325);
            sub_14006A030((__int64)pszName, v110, v109);
            v111 = pszName;
            if ( v314 > 0xF )
            v111 = *(CHAR **)pszName;
            sub_14006A150(&v231, (__int64)v111);
            v112 = v231;
            v113 = pszName;
            if ( v314 > 0xF )
            v113 = *(CHAR **)pszName;
            sub_14006A150(&v239, (__int64)&v113[v313]);
            v114 = v239;
            v115 = pszName;
            if ( v314 > 0xF )
            v115 = *(CHAR **)pszName;
            sub_14006A150(&v232, (__int64)v115);
            LOBYTE(v126) = v129[2];
            sub_140156290(v271, v232, v114, v112, (_DWORD)v126);
            if ( sub_14014EB00(pszName) && sub_14014E9E0(v334) )
            {
                sub_1401D1600(v17);
                v176[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C890);
                v176[1] = _mm_load_si128((const __m128i *)&xmmword_141B3CA70);
                v177 = -1180194646;
                v178 = -1498436952;
                v179 = -6248722;
                v180 = 256;
                sub_1401573E0(v176, v295);
                sub_140152A80(v295);
            }
            if ( sub_14014EB00(pszName) && !sub_14014F030(pszName, v334) )
            {
                sub_1401D1600(v17);
                v247[0] = _mm_load_si128((const __m128i *)&xmmword_141B3C990);
                v247[1] = _mm_load_si128((const __m128i *)&xmmword_141B3C740);
                v248 = 16837045;
                sub_140156790(v247, v296);
                sub_140152A80(v296);
            }
        }
    }
    if ( byte_141D2F497 )
    {
        v130 = v268;
        sub_1400174A0((__int64)v268);
        std_string_assign(v268, (__int64)"n/a", 3u);
        v135 = v270;
        sub_1400174A0((__int64)v270);
        v116 = a2[2];
        v117 = sub_1400103C0(a2);
        sub_14006A030((__int64)v270, v117, v116);
        v137 = v274;
        sub_1400174A0((__int64)v274);
        std_string_assign(v274, (__int64)"n/a", 3u);
        v136 = v263;
        sub_1400174A0((__int64)v263);
        std_string_assign(v263, (__int64)"n/a", 3u);
        keyauth_parse_response(v263, v274, v270, v268);
    }
    sub_1401D1600(v17);
    v118 = (char **)v154;
    sub_1401457C0((__int64)v154);
    v119 = (unsigned __int64 *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 400LL);
    if ( v119 != (unsigned __int64 *)v322 )
    {
        v120 = v323;
        v121 = sub_1400103C0(v322);
        sub_140017C10(v119, (__int64)v121, v120);
    }
    v122 = (unsigned __int64 *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 368LL);
    if ( v122 != (unsigned __int64 *)v307 )
    {
        v123 = v308;
        v124 = sub_1400103C0(v307);
        sub_140017C10(v122, (__int64)v124, v123);
    }
    sub_1401457C0((__int64)v325);
    return a2;
}
