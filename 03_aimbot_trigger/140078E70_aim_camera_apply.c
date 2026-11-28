/* aim_camera_apply @ 0x140078E70  size 0x1810 */
void aim_camera_apply()
{
    __int64 v0;
    __int64 v1;
    float v2;
    __int128 * v3;
    __int64 v4;
    unsigned __int64 i;
    _QWORD * str;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __m128 v10;
    float v11;
    float v12;
    float v13;
    float v14;
    __m128 v15;
    float v16;
    float v17;
    float v18;
    float v19;
    float v20;
    float v21;
    float v22;
    float v23;
    __m128 v24;
    float v25;
    float v26;
    float v27;
    float v28;
    float v29;
    float v30;
    __m128 v31;
    __m128 v32;
    __m128 v33;
    __m128 v34;
    __m128 v35;
    __m128 v36;
    __m128 v37;
    __int64 * v38;
    __m128 v39;
    __m128 v40;
    float v41;
    int v42;
    char v43;
    __int64 v44;
    unsigned __int64 v45;
    unsigned __int64 * v46;
    float v47;
    __m128 v48;
    __m128 v49;
    float v50;
    __int64 * v51;
    __int64 * v52;
    __int64 v53;
    __m128 v54;
    __m128 v55;
    float v56;
    float v57;
    float v58;
    __int64 v59;
    __int64 v60;
    __int64 v61;
    float v62;
    float v63;
    float v64;
    __m128 v65;
    __m128 v66;
    float v67;
    float v68;
    float v69;
    unsigned __int64 v70;
    float * v71;
    float v72;
    float v73;
    float v74;
    float v75;
    float v76;
    float v77;
    float v78;
    float v79;
    float v80;
    float v81;
    float v82;
    float v83;
    double v84;
    float v85;
    unsigned int * v86;
    __m128 v87;
    unsigned int v88;
    float v89;
    __m128 v90;
    float v91;
    float v92;
    double v93;
    float v94;
    double v95;
    float v96;
    double v97;
    float v98;
    __int64 v99;
    double v100;
    float v101;
    float v102;
    float v103;
    float v104;
    float v105;
    float v106;
    float v107;
    float v108;
    float v109;
    float v110;
    double v111;
    __m128 v112;
    __m128 v113;
    __m128 v114;
    __m128 v115;
    __m128 v116;
    __m128 v117;
    __m128 * v118;
    __int64 v119;
    float v120;
    float v121;
    float v122;
    float v123;
    _BYTE v124[40]; /* BYREF */
    unsigned __int64 v125[4]; /* BYREF */
    _OWORD v126[2]; /* BYREF */
    _OWORD v127[2]; /* BYREF */
    _OWORD v128[2]; /* BYREF */
    _OWORD v129[2]; /* BYREF */
    unsigned __int64 v130; /* BYREF */
    float v131;
    __int128 * v132; /* BYREF */
    char v133[8]; /* BYREF */
    __int128 v134; /* BYREF */
    __int128 v135;
    float v136;
    __int64 v137; /* BYREF */
    float v138;
    unsigned __int64 v139; /* BYREF */
    unsigned __int64 v140;
    __int128 * v141;
    __int128 v142; /* BYREF */
    unsigned __int64 v143;
    __int64 v144; /* BYREF */
    float v145;
    __int64 backpack_link; /* BYREF */
    __int128 v147; /* BYREF */
    __int128 v148;
    float v149;
    __m128 v150; /* BYREF */
    __m128 v151;
    __int128 v152;
    __int128 v153;
    if ( !g_aim_target )
    return;
    if ( !g_datamodel )
    return;
    RPM(g_datamodel + 352 /* Humanoid pointer */, &v132, 8);
    if ( !v132 )
    return;
    backpack_link = 0;
    RPM((__int64)v132 + 1208 /* Character Backpack link */, &backpack_link, 8);
    v0 = backpack_link;
    if ( !backpack_link )
    return;
    if ( byte_141D31C88 )
    {
        v132 = (__int128 *)backpack_link;
        *(_QWORD *)&v142 = "Part";
        *((_QWORD *)&v142 + 1) = 4;
        find_child(v133, &v130, &v142);
        if ( v130 )
        {
            RPM(v130 + 392 /* Player.Character */, &v132, 8);
            v1 = (__int64)v132;
            if ( v132 )
            {
                v2 = 0.0;
                LODWORD(v140) = 0;
                RPM(v0 + 252 /* equipped Tool ptr */, &v139, 12);
                v134 = "Head";
                v3 = &v134;
                if ( *((_QWORD *)&v135 + 1) > 0xFu )
                v3 = (__int128 *)v134;
                str = map_find_str(&dword_141D2AF88, &v142, &v134, v4);
                v7 = qword_141D2AF90;
                if ( str[1] )
                v7 = str[1];
                if ( v7 != qword_141D2AF90 )
                {
                    v8 = *(_QWORD *)(v7 + 48);
                    if ( v8 )
                    {
                        RPM(v8 + 392 /* Player.Character */, &v130, 8);
                        if ( v130 )
                        {
                            v138 = 0.0;
                            RPM(v130 + 212 /* Velocity (Vector3) */, &v137, 12);
                            v10 = (__m128)LODWORD(v138);
                            if ( *(float *)&v137 != 0.0 || *((float *)&v137 + 1) != 0.0 || v138 != 0.0 )
                            {
                                v11 = *(float *)&v137 - *(float *)&v139;
                                v12 = *((float *)&v137 + 1) - *((float *)&v139 + 1);
                                v10.m128_f32[0] = v138 - *(float *)&v140;
                                v13 = (float)((float)(v12 * v12) + (float)(v11 * v11)) + (float)(v10.m128_f32[0] * v10.m128_f32[0]);
                                if ( v13 < 0.0 )
                                v14 = sub_140298930(v9);
                                else
                                v14 = fsqrt(v13);
                                if ( v14 < 0.000099999997 )
                                goto LABEL_24;
                                v22 = v11 * (float)(1.0 / v14);
                                v23 = v12 * (float)(1.0 / v14);
                                v10.m128_f32[0] = v10.m128_f32[0] * (float)(1.0 / v14);
                                v24 = v10;
                                v24.m128_f32[0] = v10.m128_f32[0] - (float)(v23 * 0.0);
                                v25 = (float)(v22 * 0.0) - (float)(v10.m128_f32[0] * 0.0);
                                v26 = (float)(v23 * 0.0) - v22;
                                v27 = (float)((float)(v25 * v25) + (float)(v24.m128_f32[0] * v24.m128_f32[0])) + (float)(v26 * v26);
                                if ( v27 < 0.0 )
                                {
                                    v28 = sub_140298930(v9);
                                    v24 = (__m128)v24.m128_u32[0];
                                }
                                else
                                {
                                    v28 = fsqrt(v27);
                                }
                                if ( v28 < 0.000099999997 )
                                {
                                LABEL_24:
                                    v15 = (__m128)0x3F800000u;
                                    v16 = 0.0;
                                    v17 = 0.0;
                                    v18 = 0.0;
                                    v19 = 0.0;
                                    v20 = 0.0;
                                    v21 = 1.0;
                                }
                                else
                                {
                                    v24.m128_f32[0] = v24.m128_f32[0] * (float)(1.0 / v28);
                                    v18 = v25 * (float)(1.0 / v28);
                                    v29 = v26 * (float)(1.0 / v28);
                                    v15 = _mm_xor_ps(v24, (__m128)0x80000000);
                                    v16 = (float)(v23 * v29) - (float)(v10.m128_f32[0] * v18);
                                    v17 = -v22;
                                    v20 = -v29;
                                    v2 = (float)(v22 * v18) - (float)(v23 * v24.m128_f32[0]);
                                    v21 = -v10.m128_f32[0];
                                    v19 = -v23;
                                }
                                if ( cfg_aimbot_smoothing )
                                {
                                    v136 = 0.0;
                                    RPM(v0 + 216 /* Camera CFrame */, &v134, 36);
                                    v30 = fminf(1.0, 1.0 / cfg_aimbot_smoothingx);
                                    v31 = (__m128)0x3C23D70Au;
                                    if ( v30 < 0.0099999998 )
                                    v30 = 0.0099999998;
                                    v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] - *(float *)&v134) * v30) + *(float *)&v134;
                                    v31.m128_f32[0] = (float)((float)(0.0099999998 - *(float *)&v135) * v30) + *(float *)&v135;
                                    v32 = _mm_shuffle_ps(v15, v15, 225);
                                    v32.m128_f32[0] = (float)((float)(v16 - *((float *)&v134 + 1)) * v30) + *((float *)&v134 + 1);
                                    v33 = _mm_shuffle_ps(v32, v32, 198);
                                    v33.m128_f32[0] = (float)((float)(v17 - *((float *)&v134 + 2)) * v30) + *((float *)&v134 + 2);
                                    v34 = _mm_shuffle_ps(v33, v33, 39);
                                    v34.m128_f32[0] = (float)((float)(v18 - *((float *)&v134 + 3)) * v30) + *((float *)&v134 + 3);
                                    v150 = _mm_shuffle_ps(v34, v34, 57);
                                    v35 = _mm_shuffle_ps(v31, v31, 225);
                                    v35.m128_f32[0] = (float)((float)(v19 - *((float *)&v135 + 1)) * v30) + *((float *)&v135 + 1);
                                    v36 = _mm_shuffle_ps(v35, v35, 198);
                                    v36.m128_f32[0] = (float)((float)(v20 - *((float *)&v135 + 2)) * v30) + *((float *)&v135 + 2);
                                    v37 = _mm_shuffle_ps(v36, v36, 39);
                                    v37.m128_f32[0] = (float)((float)(v2 - *((float *)&v135 + 3)) * v30) + *((float *)&v135 + 3);
                                    v151 = _mm_shuffle_ps(v37, v37, 57);
                                    *(float *)&v152 = (float)((float)(v21 - v136) * v30) + v136;
                                    WPM(v1 + 176 /* CFrame (36B) */, &v150, 36);
                                }
                                else
                                {
                                    *(_QWORD *)&v134 = __PAIR64__(LODWORD(v16), v15.m128_u32[0]);
                                    *((_QWORD *)&v134 + 1) = __PAIR64__(LODWORD(v18), LODWORD(v17));
                                    LODWORD(v135) = 1008981770;
                                    *(_QWORD *)((char *)&v135 + 4) = __PAIR64__(LODWORD(v20), LODWORD(v19));
                                    *((float *)&v135 + 3) = v2;
                                    v136 = v21;
                                    WPM(v1 + 176 /* CFrame (36B) */, &v134, 36);
                                }
                                SLEEP_MS(2);
                            }
                        }
                    }
                }
            }
        }
        return;
    }
    v41 = 0.0;
    v131 = 0.0;
    v42 = cfg_aimbot_target_part;
    if ( cfg_aimbot_air_part_enabled && qword_141D2AF80 && sub_140077100(&g_aim_target) )
    v42 = cfg_aimbot_air_part;
    switch ( v42 )
    {
    case 1:
        v134 = "Head";
        v43 = sub_14006C2C0((__int64)&g_aim_target, (__int64 *)&v134, (__int64)&v130);
        goto LABEL_42;
    case 2:
        std_string_assign((unsigned __int64 *)&v134, (__int64)"HumanoidRootPart", 0x10u);
        v43 = sub_14006C2C0((__int64)&g_aim_target, (__int64 *)&v134, (__int64)&v130);
        goto LABEL_42;
    case 3:
        v134 = "LeftArm";
        v43 = sub_14006C2C0((__int64)&g_aim_target, (__int64 *)&v134, (__int64)&v130);
        goto LABEL_42;
    case 4:
        v134 = "RightArm";
        v43 = sub_14006C2C0((__int64)&g_aim_target, (__int64 *)&v134, (__int64)&v130);
        goto LABEL_42;
    case 5:
        v134 = "LeftLeg";
        v43 = sub_14006C2C0((__int64)&g_aim_target, (__int64 *)&v134, (__int64)&v130);
        goto LABEL_42;
    case 6:
        v134 = "RightLeg";
        v43 = sub_14006C2C0((__int64)&g_aim_target, (__int64 *)&v134, (__int64)&v130);
    LABEL_42:
        v41 = v131;
        v40 = (__m128)HIDWORD(v130);
        v39 = (__m128)(unsigned int)v130;
        break;
    default:
        std_string_assign((unsigned __int64 *)&v124[8], (__int64)"Head", 4u);
        std_string_assign(v125, (__int64)"HumanoidRootPart", 0x10u);
        v126 = "LeftArm";
        v127 = "RightArm";
        v128 = "LeftLeg";
        v129 = "RightLeg";
        v45 = sub_140018B60(v44, 6u);
        *(_QWORD *)&v142 = v45;
        *((_QWORD *)&v142 + 1) = v45;
        v143 = v45 + 192;
        v132 = &v142;
        v46 = (unsigned __int64 *)&v124[8];
        v139 = v45;
        v140 = v45;
        v141 = &v142;
        do
        {
            sub_140069CC0(v45, (__int64)v46);
            v45 += 32LL;
            v140 = v45;
            v46 += 4;
        }
        while ( v46 != &v130 );
        *((_QWORD *)&v142 + 1) = v45;
        sub_140260430(&v124[8], 32, 6, j_std_string_dtor, v119);
        v47 = 3.4028235e38;
        v50 = 0.0;
        v120 = 0.0;
        v138 = 0.0;
        RPM(v0 + 252 /* equipped Tool ptr */, &v137, 12);
        v52 = *((__int64 **)&v142 + 1);
        v51 = (__int64 *)v142;
        if ( (_QWORD)v142 != *((_QWORD *)&v142 + 1) )
        {
            do
            {
                LODWORD(v140) = 0;
                if ( (unsigned __int8)sub_14006C2C0((__int64)&g_aim_target, v51, (__int64)&v139) )
                {
                    v54 = (__m128)(unsigned int)v139;
                    v55 = (__m128)HIDWORD(v139);
                    v56 = *(float *)&v140;
                    v57 = (float)((float)((float)(*((float *)&v139 + 1) - *((float *)&v137 + 1))
                    * (float)(*((float *)&v139 + 1) - *((float *)&v137 + 1)))
                    + (float)((float)(*(float *)&v139 - *(float *)&v137) * (float)(*(float *)&v139 - *(float *)&v137)))
                    + (float)((float)(*(float *)&v140 - v138) * (float)(*(float *)&v140 - v138));
                    if ( v57 < 0.0 )
                    v58 = sub_140298930(v53);
                    else
                    v58 = fsqrt(v57);
                    if ( v47 <= v58 )
                    {
                        v50 = v120;
                    }
                    else
                    {
                        v47 = v58;
                        v48 = v54;
                        v49 = v55;
                        v50 = v56;
                        v120 = v56;
                    }
                }
                v51 += 4;
            }
            while ( v51 != v52 );
            if ( v43 )
            {
                if ( v48.m128_f32[0] == 0.0 && v49.m128_f32[0] == 0.0 && v50 == 0.0 )
                {
                }
                else
                {
                    v39 = v48;
                    v130 = __PAIR64__(v49.m128_u32[0], v48.m128_u32[0]);
                    v40 = v49;
                    v41 = v50;
                    v131 = v50;
                }
            }
        }
        sub_1400188A0((__int64)&v142);
        break;
    }
    if ( v43 && (v39.m128_f32[0] != 0.0 || v40.m128_f32[0] != 0.0 || v41 != 0.0) )
    {
        v145 = 0.0;
        RPM(v0 + 252 /* equipped Tool ptr */, &v144, 12);
        if ( qword_141D2AF80 )
        {
        LABEL_84:
            if ( cfg_aimbot_enable_prediction )
            {
                v71 = (float *)sub_1400772E0((__int64)&v139, (__int64)&g_aim_target);
                v72 = *v71;
                v73 = v71[1];
                if ( cfg_aimbot_air_prediction_enabled && sub_140077100(&g_aim_target) )
                {
                    v74 = 20.0 - cfg_aimbot_air_prediction_x;
                    v75 = 20.0 - cfg_aimbot_air_prediction_y;
                }
                else
                {
                    v74 = 20.0 - cfg_aimbot_prediction_x;
                    v75 = 20.0 - cfg_aimbot_prediction_y;
                }
                v39.m128_f32[0] = v39.m128_f32[0] + (float)((float)(v74 * 0.02) * v72);
                LODWORD(v130) = v39.m128_i32[0];
                v40.m128_f32[0] = v40.m128_f32[0] + (float)((float)(v75 * 0.02) * v73);
                HIDWORD(v130) = v40.m128_i32[0];
                v41 = v41 + 0.0;
                v131 = v41;
            }
            v76 = (float)((float)((float)(v40.m128_f32[0] - *((float *)&v144 + 1))
            * (float)(v40.m128_f32[0] - *((float *)&v144 + 1)))
            + (float)((float)(v39.m128_f32[0] - *(float *)&v144) * (float)(v39.m128_f32[0] - *(float *)&v144)))
            + (float)((float)(v41 - v145) * (float)(v41 - v145));
            if ( v76 < 0.0 )
            v77 = sub_140298930(v59);
            else
            v77 = fsqrt(v76);
            v121 = v77;
            if ( v77 >= 0.1 )
            {
                if ( ui_offset_enabled )
                {
                    v136 = 0.0;
                    RPM(v0 + 216 /* Camera CFrame */, &v134, 36);
                    v78 = -*(float *)&v134;
                    v79 = -*((float *)&v134 + 3);
                    v80 = -*((float *)&v135 + 2);
                    v81 = *((float *)&v134 + 1);
                    v82 = *(float *)&v135;
                    v83 = *((float *)&v135 + 3);
                    RPM(g_visualengine + 432 /* VisualEngine camera FOV block */, &v150, 64);
                    RPM(g_visualengine + 2832 /* VisualEngine FOV */, &v132, 8);
                    v84 = sub_140298CF0();
                    *(float *)&v84 = (float)(*(float *)&v84 * v121) + (float)(*(float *)&v84 * v121);
                    v85 = (float)(*(float *)&v84 / *((float *)&v132 + 1)) * (float)-*(float *)&ui_offset_y;
                    *(float *)&v84 = (float)(*(float *)&v84 / *(float *)&v132) * *(float *)&ui_offset_x;
                    *(float *)&v130 = (float)(v39.m128_f32[0] + (float)(v78 * *(float *)&v84)) + (float)(v81 * v85);
                    *((float *)&v130 + 1) = (float)(v40.m128_f32[0] + (float)(v79 * *(float *)&v84)) + (float)(v82 * v85);
                    v131 = (float)(v41 + (float)(v80 * *(float *)&v84)) + (float)(v83 * v85);
                }
                v86 = (unsigned int *)sub_140078B70((__int64)&v150, (float *)&v144, (float *)&v130);
                v87 = (__m128)*v86;
                v88 = v86[1];
                LODWORD(v130) = v88;
                LODWORD(v89) = v86[2];
                LODWORD(v122) = v86[3];
                v90 = (__m128)v86[4];
                LODWORD(v91) = v86[5];
                *(_DWORD *)v124 = v86[6];
                LODWORD(v123) = v86[7];
                LODWORD(v132) = v86[8];
                v92 = *(float *)&v132;
                v149 = 0.0;
                RPM(v0 + 216 /* Camera CFrame */, &v147, 36);
                v93 = sub_140294A90();
                v94 = *(float *)&v93;
                v95 = sub_140294A90();
                v96 = *(float *)&v95;
                v97 = sub_140294CB0();
                v98 = *(float *)&v97;
                v100 = sub_140294CB0();
                v101 = *(float *)&v100 - v98;
                if ( (float)(*(float *)&v100 - v98) <= 3.1415901 )
                {
                    if ( v101 < -3.1415901 )
                    v101 = v101 + 6.2831802;
                }
                else
                {
                    v101 = v101 - 6.2831802;
                }
                v102 = (float)((float)(v96 - v94) * (float)(v96 - v94)) + (float)(v101 * v101);
                if ( v102 < 0.0 )
                v103 = sub_140298930(v99);
                else
                v103 = fsqrt(v102);
                if ( v103 >= 0.001 )
                {
                    if ( cfg_aimbot_smoothing )
                    {
                        v104 = fminf(1.0, 1.0 / cfg_aimbot_smoothingx);
                        v105 = 0.0099999998;
                        if ( v104 < 0.0099999998 )
                        v104 = 0.0099999998;
                        v106 = fminf(1.0, 1.0 / cfg_aimbot_smoothingy);
                        if ( v106 >= 0.0099999998 )
                        v105 = v106;
                        switch ( cfg_aimbot_smoothing_style )
                        {
                        case 2:
                            v104 = v104 * v104;
                            v105 = v105 * v105;
                            break;
                        case 3:
                            v104 = (float)(2.0 - v104) * v104;
                            v105 = (float)(2.0 - v105) * v105;
                            break;
                        case 4:
                            v107 = v104 + v104;
                            if ( v104 >= 0.5 )
                            v104 = (float)((float)(4.0 - v107) * v104) - 1.0;
                            else
                            v104 = v104 * v107;
                            v108 = v105 + v105;
                            if ( v105 >= 0.5 )
                            v105 = (float)((float)(4.0 - v108) * v105) - 1.0;
                            else
                            v105 = v105 * v108;
                            break;
                        case 5:
                            v104 = (float)(v104 * v104) * v104;
                            v105 = (float)(v105 * v105) * v105;
                            break;
                        case 6:
                            v104 = (float)((float)((float)(v104 - 1.0) * (float)(v104 - 1.0)) * (float)(v104 - 1.0)) + 1.0;
                            v105 = (float)((float)((float)(v105 - 1.0) * (float)(v105 - 1.0)) * (float)(v105 - 1.0)) + 1.0;
                            break;
                        case 7:
                            if ( v104 >= 0.5 )
                            v104 = (float)((float)((float)(v104 - 1.0) * (float)((float)(v104 + v104) - 2.0))
                            * (float)((float)(v104 + v104) - 2.0))
                            + 1.0;
                            else
                            v104 = (float)((float)(v104 * 4.0) * v104) * v104;
                            if ( v105 >= 0.5 )
                            v105 = (float)((float)((float)(v105 - 1.0) * (float)((float)(v105 + v105) - 2.0))
                            * (float)((float)(v105 + v105) - 2.0))
                            + 1.0;
                            else
                            v105 = (float)((float)(v105 * 4.0) * v105) * v105;
                            break;
                        case 8:
                            v109 = sub_140295170();
                            v104 = 1.0 - v109;
                            v110 = sub_140295170();
                            v105 = 1.0 - v110;
                            break;
                        case 9:
                            v104 = ((double (*)(void))sub_140297D00)();
                            v111 = v105 * 3.141592653589793 * 0.5;
                            sub_140297D00();
                            goto LABEL_129;
                        case 10:
                            v104 = -(sub_140295170() - 1.0) * 0.5;
                            v111 = -(sub_140295170() - 1.0) * 0.5;
                        LABEL_129:
                            v105 = v111;
                            break;
                        default:
                            break;
                        }
                        v87.m128_f32[0] = (float)((float)(v87.m128_f32[0] - *(float *)&v147) * v104) + *(float *)&v147;
                        v90.m128_f32[0] = (float)((float)(v90.m128_f32[0] - *(float *)&v148) * v105) + *(float *)&v148;
                        v112 = _mm_shuffle_ps(v87, v87, 225);
                        v112.m128_f32[0] = (float)((float)(*(float *)&v130 - *((float *)&v147 + 1)) * v105) + *((float *)&v147 + 1);
                        v113 = _mm_shuffle_ps(v112, v112, 198);
                        v113.m128_f32[0] = (float)((float)(v89 - *((float *)&v147 + 2)) * v105) + *((float *)&v147 + 2);
                        v114 = _mm_shuffle_ps(v113, v113, 39);
                        v114.m128_f32[0] = (float)((float)(v122 - *((float *)&v147 + 3)) * v104) + *((float *)&v147 + 3);
                        v150 = _mm_shuffle_ps(v114, v114, 57);
                        v115 = _mm_shuffle_ps(v90, v90, 225);
                        v115.m128_f32[0] = (float)((float)(v91 - *((float *)&v148 + 1)) * v105) + *((float *)&v148 + 1);
                        v116 = _mm_shuffle_ps(v115, v115, 198);
                        v116.m128_f32[0] = (float)((float)(*(float *)v124 - *((float *)&v148 + 2)) * v104) + *((float *)&v148 + 2);
                        v117 = _mm_shuffle_ps(v116, v116, 39);
                        v117.m128_f32[0] = (float)((float)(v123 - *((float *)&v148 + 3)) * v105) + *((float *)&v148 + 3);
                        v151 = _mm_shuffle_ps(v117, v117, 57);
                        *(float *)&v152 = (float)((float)(*(float *)&v132 - v149) * v105) + v149;
                        v118 = &v150;
                    }
                    else
                    {
                        *(_QWORD *)&v134 = __PAIR64__(v88, v87.m128_u32[0]);
                        *((_QWORD *)&v134 + 1) = __PAIR64__(LODWORD(v122), LODWORD(v89));
                        *(_QWORD *)&v135 = __PAIR64__(LODWORD(v91), v90.m128_u32[0]);
                        *((_QWORD *)&v135 + 1) = __PAIR64__(LODWORD(v123), *(unsigned int *)v124);
                        v136 = v92;
                        v118 = (__m128 *)&v134;
                    }
                    WPM(v0 + 216 /* Camera CFrame */, v118, 36);
                }
            }
            return;
        }
        v132 = (__int128 *)g_aim_target;
        v60 = qword_141D2B108;
        v61 = *(_QWORD *)(qword_141D2B108
        + 16
        * (qword_141D2B120
        & HASH)
        + 8);
        if ( v61 != qword_141D2B0F8 )
        {
            v60 = *(_QWORD *)(qword_141D2B108
            + 16
            * (qword_141D2B120
            & HASH));
            if ( g_aim_target == *(_QWORD *)(v61 + 16) )
            {
            LABEL_75:
                if ( v61 )
                goto LABEL_77;
            }
            else
            {
                while ( v61 != v60 )
                {
                    v61 = *(_QWORD *)(v61 + 8);
                    if ( g_aim_target == *(_QWORD *)(v61 + 16) )
                    goto LABEL_75;
                }
            }
        }
        v61 = qword_141D2B0F8;
    LABEL_77:
        if ( v61 != qword_141D2B0F8 )
        {
            v62 = *(float *)(v61 + 24);
            v63 = *(float *)(v61 + 28);
            v64 = *(float *)(v61 + 32);
            v65 = v39;
            v65.m128_f32[0] = v39.m128_f32[0] - v62;
            v66 = v40;
            v66.m128_f32[0] = v40.m128_f32[0] - v63;
            v67 = v41 - v64;
            v68 = (float)((float)(v66.m128_f32[0] * v66.m128_f32[0]) + (float)(v65.m128_f32[0] * v65.m128_f32[0]))
            + (float)(v67 * v67);
            v69 = v68 < 0.0 ? sub_140298930(v60) : fsqrt(v68);
            if ( v69 < 0.1 )
            {
                v39 = v65;
                v39.m128_f32[0] = (float)(v65.m128_f32[0] * 0.30000001) + v62;
                v40 = v66;
                v40.m128_f32[0] = (float)(v66.m128_f32[0] * 0.30000001) + v63;
                v41 = (float)(v67 * 0.30000001) + v64;
                v131 = v41;
            }
        }
        v59 = *(_QWORD *)sub_14007E370(v60, &v142, &v132);
        v70 = _mm_unpacklo_ps(v39, v40).m128_u64[0];
        *(_QWORD *)(v59 + 24) = v70;
        *(float *)(v59 + 32) = v41;
        v130 = v70;
        goto LABEL_84;
    }
}
