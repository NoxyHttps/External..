/* overlay_frame_inner @ 0x1401652D0  size 0x1F4A */
void __fastcall overlay_frame_inner(float a1, float a2)
{
    float v2;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    int v13;
    float v14;
    unsigned __int64 v15;
    __int64 v16;
    char v17;
    int v18;
    __int64 (**v19)(); // rax
    int v20;
    char v21;
    char v22;
    unsigned __int32 v23;
    __int64 v24;
    __int64 v25;
    __int64 v26;
    float * v27;
    float * v28;
    float v29;
    float v30;
    float v31;
    float v32;
    float v33;
    float v34;
    float v35;
    float v36;
    int v37;
    float * v38;
    float v39;
    double v40;
    float v41;
    __int64 v42;
    float v43;
    float v44;
    float v45;
    float v46;
    float v47;
    float v48;
    float v49;
    float v50;
    float v51;
    int v52;
    float v53;
    int v54;
    int v55;
    __int64 v56;
    float * v57;
    float v58;
    float v59;
    float v60;
    float v61;
    float v62;
    float v63;
    float * v64;
    __int64 v65;
    float v66;
    float v67;
    int v68;
    float v69;
    int v70;
    __int64 v71;
    float * v72;
    float v73;
    float v74;
    float v75;
    float v76;
    float v77;
    float * v78;
    __int64 v79;
    __int64 v80;
    float * v81;
    float v82;
    float v83;
    __int64 v84;
    float * v85;
    float * v86;
    float v87;
    float v88;
    float v89;
    float v90;
    float v91;
    float v92;
    float v93;
    float v94;
    float * v95;
    float v96;
    float v97;
    float v98;
    float v99;
    float v100;
    float v101;
    float v102;
    int v103;
    float * v104;
    float * v105;
    float v106;
    float v107;
    float v108;
    float v109;
    float v110;
    float v111;
    float v112;
    float v113;
    float v114;
    int v115;
    float v116;
    int v117;
    int v118;
    float v119;
    unsigned __int64 v120; /* BYREF */
    float v121; /* BYREF */
    float v122;
    float v123; /* BYREF */
    int v124;
    __int64 v125; /* BYREF */
    float v126;
    float v127;
    __int64 v128; /* BYREF */
    __int64 v129; /* BYREF */
    __int64 v130; /* BYREF */
    float v131;
    float v132[3]; /* BYREF */
    _BYTE v133[44]; /* BYREF */
    __int64 v134[2]; /* BYREF */
    __int128 v135; /* BYREF */
    __int128 v136;
    __int128 v137;
    __int128 v138;
    v2 = a2;
    v122 = a2;
    v126 = a1;
    v4 = 16;
    if ( dword_141D35508 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 16LL) )
    {
        once_begin(&dword_141D35508);
        if ( dword_141D35508 == -1 )
        {
            v5 = qpc_freq_scaled(v4);
            v7 = qpc_ticks_scaled(v6);
            if ( v5 == 10000000 )
            {
                v8 = 100 * v7;
            }
            else if ( v5 == 24000000 )
            {
                v8 = 41 * v7 + 2 * v7 / 3;
            }
            else
            {
                v8 = 1000000000 * (v7 / v5) + 1000000000 * (v7 % v5) / v5;
            }
            qword_141D35510 = v8;
            once_end(&dword_141D35508);
        }
    }
    v9 = qpc_freq_scaled(v4);
    v11 = qpc_ticks_scaled(v10);
    if ( v9 == 10000000 )
    {
        v12 = 100 * v11;
    }
    else if ( v9 == 24000000 )
    {
        v12 = 41 * v11 + 2 * v11 / 3;
    }
    else
    {
        v12 = 1000000000 * (v11 / v9) + 1000000000 * (v11 % v9) / v9;
    }
    v13 = qword_141D35510;
    qword_141D35510 = v12;
    v14 = fminf(0.1, (float)(v12 - v13) / 1000000000.0);
    v127 = v14;
    v16 = sub_140023430(**((float ***)qword_141D2F480 + 1015), 0, (__int64)"##Background");
    v120 = v16;
    v17 = ui_storm;
    if ( !ui_storm )
    goto LABEL_18;
    if ( !byte_141D323D0 )
    {
        ui_rain = 1;
        ui_rain_intensity = 1080033280;
        ui_rain_speed = 1068708659;
        ui_wind_x = -1050673152;
        ui_wind_z = -1061158912;
        ui_ripples = 1;
        ui_ripple_size = 1072064102;
        byte_141D32408 = 1;
        dword_141D2AD34 = 1053609165;
        dword_141D32404 = -1085485875;
        dword_141D2AD6C = 1099169792;
        dword_141D2AD28 = 1051931443;
        qword_141D2AD2C = 0x3EE666663EC28F5CLL;
        dword_141D2AD60 = 1050253722;
        qword_141D2AD64 = 0x3ED70A3D3EA8F5C3LL;
        dword_141D3240C = 0;
        dword_141D2AD44 = 1137180672;
        dword_141D2AD18 = 1050253722;
        qword_141D2AD1C = 0x3EC28F5C3EA3D70ALL;
        byte_141D32411 = 1;
        dword_141D2AD70 = 1068708659;
        dword_141D2AD78 = 1105199104;
        dword_141D2AD7C = 1062836634;
        ui_rain_sound = 1;
        ui_rain_volume = 1062836634;
        v18 = sub_14027563C();
        v15 = (unsigned int)(14000 * (v18 / 14000));
        *(float *)&dword_141BE148C = (float)((float)(v18 % 14000) / 1000.0) + 4.0;
        v17 = ui_storm;
    }
    if ( !v17 )
    {
    LABEL_18:
        if ( byte_141D323D0 )
        {
            ui_rain = 0;
            ui_wind_x = 0;
            ui_wind_z = 0;
            byte_141D32408 = 0;
            byte_141D32411 = 0;
            ui_rain_sound = 0;
        }
    }
    byte_141D323D0 = v17;
    if ( v17 )
    {
        *(float *)&dword_141BE148C = *(float *)&dword_141BE148C - v14;
        if ( *(float *)&dword_141D31B1C > 0.0 )
        {
            v134[0] = __PAIR64__(LODWORD(a2), LODWORD(a1));
            sub_14003D940(
            v16,
            (__int64)&v125,
            (__int64)v134,
            ((int)(float)(fminf(1.0, *(float *)&dword_141D31B1C) * 200.0) << 24) | 0xFFFFFF,
            0.0,
            0);
            *(float *)&dword_141D31B1C = *(float *)&dword_141D31B1C - (float)(v14 * 4.0);
        }
        if ( byte_141D2FA99 )
        {
            *(float *)&dword_141D31B78 = *(float *)&dword_141D31B78 - v14;
            if ( *(float *)&dword_141D31B78 <= 0.0 )
            {
                byte_141D2FA99 = 0;
                dword_141BE1490 = 1062836634;
                v19 = (__int64 (**)())operator_new(8);
                *v19 = sub_140163BC0;
                v134[0] = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&v134[1]);
                if ( !v134[0] )
                {
                    LODWORD(v134[1]) = 0;
                    assert_fail(6);
                }
                if ( !LODWORD(v134[1]) || (*(_OWORD *)v133 = *(_OWORD *)v134, (unsigned int)sub_14025DB60(v133)) )
                assert_fail(1);
                *(_OWORD *)v134 = 0;
            }
        }
        if ( *(float *)&dword_141BE148C <= 0.0 )
        {
            *(float *)&dword_141D31B1C = (float)((float)((int)sub_14027563C() % 1000) / 3333.0) + 0.85000002;
            *(float *)&dword_141D31B78 = (float)((float)((int)sub_14027563C() % 3000) / 1000.0) + 0.40000001;
            byte_141D2FA99 = 1;
            v20 = sub_14027563C();
            v15 = (unsigned int)(14000 * (v20 / 14000));
            *(float *)&dword_141BE148C = (float)((float)(v20 % 14000) / 1000.0) + 4.0;
        }
    }
    v21 = ui_snow;
    v22 = ui_rain;
    v23 = _mm_load_si128((const __m128i *)&xmmword_141B3C540).m128i_u32[0];
    if ( !((unsigned __int8)ui_rain | (unsigned __int8)ui_snow) )
    {
        if ( (_QWORD)xmmword_141D31B20 != *((_QWORD *)&xmmword_141D31B20 + 1) )
        *((_QWORD *)&xmmword_141D31B20 + 1) = xmmword_141D31B20;
    LABEL_34:
        if ( (_QWORD)xmmword_141D31B40 != *((_QWORD *)&xmmword_141D31B40 + 1) )
        *((_QWORD *)&xmmword_141D31B40 + 1) = xmmword_141D31B40;
        if ( (_QWORD)xmmword_141D31B00 != *((_QWORD *)&xmmword_141D31B00 + 1) )
        *((_QWORD *)&xmmword_141D31B00 + 1) = xmmword_141D31B00;
        goto LABEL_38;
    }
    v48 = sub_140165040(v14);
    v124 = dword_141D31AD8;
    v49 = *(float *)&dword_141D31ADC;
    LODWORD(v132[0]) = dword_141D31ADC;
    if ( v21 )
    {
        v50 = fmaxf(*(float *)&ui_snow_intensity, 0.0);
        v51 = (float)((float)(v50 * 120.0) * v14) + *(float *)&dword_141D31B18;
        *(float *)&dword_141D31B18 = v51 - (float)(int)v51;
        if ( (int)v51 > 0 )
        {
            v53 = *(float *)&v124;
            do
            {
                if ( (int)(-1171354717 * ((__int64)(*((_QWORD *)&xmmword_141D31B20 + 1) - xmmword_141D31B20) >> 2)) >= (int)(float)(v50 * 500.0) )
                break;
                *(float *)v133 = (float)((float)((float)((float)((int)sub_14027563C() % 2001) / 1000.0) - 1.0) * 50.0) + v53;
                *(float *)&v133[8] = (float)((float)((float)((float)((int)sub_14027563C() % 2001) / 1000.0) - 1.0) * 50.0) + v49;
                *(float *)&v133[4] = (float)((float)((float)((int)sub_14027563C() % 1000) / 1000.0) * 10.0)
                + (float)(v48 + 30.0);
                *(float *)&v133[12] = (float)((float)((float)((int)sub_14027563C() % 1000) / 2000.0) + 0.5)
                * *(float *)&ui_wind_x;
                *(float *)&v133[16] = -(float)((float)((float)((float)((int)sub_14027563C() % 400) / 1000.0) + 0.80000001)
                * *(float *)&ui_snow_speed);
                *(float *)&v133[20] = (float)((float)((float)((int)sub_14027563C() % 1000) / 2000.0) + 0.5)
                * *(float *)&ui_wind_z;
                *(float *)&v133[24] = (float)((int)sub_14027563C() % 628) / 100.0;
                v54 = sub_14027563C();
                *(float *)&v133[28] = (float)((float)((float)(v54 % 200) / 100.0) - 1.0)
                + (float)((float)((float)(v54 % 200) / 100.0) - 1.0);
                v55 = sub_14027563C();
                v15 = (unsigned int)(100 * (v55 / 100));
                *(float *)&v133[32] = (float)((float)(v55 % 100) / 1000.0) + 0.079999998;
                *(float *)&v133[36] = v48;
                *(_DWORD *)&v133[40] = 1065353216;
                v56 = *((_QWORD *)&xmmword_141D31B20 + 1);
                if ( *((_QWORD *)&xmmword_141D31B20 + 1) == qword_141D31B30 )
                {
                    sub_1401674A0(&xmmword_141D31B20, *((_QWORD *)&xmmword_141D31B20 + 1), v133);
                }
                else
                {
                    **((_OWORD **)&xmmword_141D31B20 + 1) = *(_OWORD *)v133;
                    *(_OWORD *)(v56 + 16) = *(_OWORD *)&v133[16];
                    *(_OWORD *)(v56 + 28) = *(_OWORD *)&v133[28];
                    *((_QWORD *)&xmmword_141D31B20 + 1) += 44LL;
                }
                ++v52;
            }
            while ( v52 < (int)v51 );
            v2 = v122;
        }
        v57 = (float *)xmmword_141D31B20;
        if ( (_QWORD)xmmword_141D31B20 != *((_QWORD *)&xmmword_141D31B20 + 1) )
        {
            v58 = v132[0];
            v59 = *(float *)&v124;
            do
            {
                v60 = (float)(v14 * v57[3]) + *v57;
                v61 = (float)(v14 * v57[4]) + v57[1];
                v62 = (float)(v14 * v57[5]) + v57[2];
                v57[2] = v62;
                v57[6] = (float)(v14 * v57[7]) + v57[6];
                v63 = v57[9];
                v123 = (float)(v61 - v63) / 1.5;
                v121 = 1.0;
                v64 = &v123;
                v15 = (unsigned __int64)&v121;
                if ( v123 >= 1.0 )
                v64 = &v121;
                v57[10] = fmaxf(*v64, 0.0);
                if ( v63 > v61
                || v61 > (float)((float)(v48 + 30.0) + 15.0)
                || COERCE_FLOAT(COERCE_UNSIGNED_INT(v60 - v59) & v23) > 55.0
                || COERCE_FLOAT(COERCE_UNSIGNED_INT(v62 - v58) & v23) > 55.0 )
                {
                    sub_14029AF70(v57, v57 + 11, *((_QWORD *)&xmmword_141D31B20 + 1) - (_QWORD)(v57 + 11));
                    v65 = *((_QWORD *)&xmmword_141D31B20 + 1) - 44LL;
                    *((_QWORD *)&xmmword_141D31B20 + 1) -= 44LL;
                }
                else
                {
                    v57 += 11;
                    v65 = *((_QWORD *)&xmmword_141D31B20 + 1);
                }
            }
            while ( v57 != (float *)v65 );
            v2 = v122;
            v49 = v132[0];
        }
    }
    else if ( (_QWORD)xmmword_141D31B20 != *((_QWORD *)&xmmword_141D31B20 + 1) )
    {
        *((_QWORD *)&xmmword_141D31B20 + 1) = xmmword_141D31B20;
    }
    if ( !v22 )
    goto LABEL_34;
    v66 = fmaxf(*(float *)&ui_rain_intensity, 0.0);
    v67 = (float)((float)(v66 * 300.0) * v14) + *(float *)&dword_141D31B58;
    *(float *)&dword_141D31B58 = v67 - (float)(int)v67;
    if ( (int)v67 > 0 )
    {
        v69 = *(float *)&v124;
        do
        {
            if ( (int)(-1171354717 * ((__int64)(*((_QWORD *)&xmmword_141D31B40 + 1) - xmmword_141D31B40) >> 2)) >= (int)(float)(v66 * 800.0) )
            break;
            *(_QWORD *)&v133[24] = 0;
            *(float *)v133 = (float)((float)((float)((float)((int)sub_14027563C() % 2001) / 1000.0) - 1.0) * 50.0) + v69;
            *(float *)&v133[8] = (float)((float)((float)((float)((int)sub_14027563C() % 2001) / 1000.0) - 1.0) * 50.0) + v49;
            *(float *)&v133[4] = (float)((float)((float)((int)sub_14027563C() % 1000) / 1000.0) * 5.0) + (float)(v48 + 30.0);
            *(float *)&v133[12] = (float)((float)((float)((int)sub_14027563C() % 400) / 2000.0) + 0.80000001)
            * *(float *)&ui_wind_x;
            *(float *)&v133[16] = -(float)((float)((float)((float)((int)sub_14027563C() % 200) / 1000.0) + 0.89999998)
            * (float)(*(float *)&ui_rain_speed * 14.0));
            *(float *)&v133[20] = (float)((float)((float)((int)sub_14027563C() % 400) / 2000.0) + 0.80000001)
            * *(float *)&ui_wind_z;
            v70 = sub_14027563C();
            v15 = (unsigned int)(60 * (v70 / 60));
            *(float *)&v133[32] = (float)((float)(v70 % 60) / 2000.0) + 0.050000001;
            *(float *)&v133[36] = v48;
            *(_DWORD *)&v133[40] = 1065353216;
            v71 = *((_QWORD *)&xmmword_141D31B40 + 1);
            if ( *((_QWORD *)&xmmword_141D31B40 + 1) == qword_141D31B50 )
            {
                sub_1401674A0(&xmmword_141D31B40, *((_QWORD *)&xmmword_141D31B40 + 1), v133);
            }
            else
            {
                **((_OWORD **)&xmmword_141D31B40 + 1) = *(_OWORD *)v133;
                *(_OWORD *)(v71 + 16) = *(_OWORD *)&v133[16];
                *(_OWORD *)(v71 + 28) = *(_OWORD *)&v133[28];
                *((_QWORD *)&xmmword_141D31B40 + 1) += 44LL;
            }
            ++v68;
        }
        while ( v68 < (int)v67 );
        v2 = v122;
        v16 = v120;
    }
    v72 = (float *)xmmword_141D31B40;
    if ( (_QWORD)xmmword_141D31B40 != *((_QWORD *)&xmmword_141D31B40 + 1) )
    {
        v73 = *(float *)&v124;
        do
        {
            v74 = (float)(v14 * v72[3]) + *v72;
            v75 = (float)(v14 * v72[4]) + v72[1];
            v76 = (float)(v14 * v72[5]) + v72[2];
            v72[2] = v76;
            v77 = v72[9];
            v121 = v75 - v77;
            v123 = 1.0;
            v78 = &v121;
            v15 = (unsigned __int64)&v123;
            if ( (float)(v75 - v77) >= 1.0 )
            v78 = &v123;
            v72[10] = fmaxf(*v78, 0.0);
            if ( v77 < v75 )
            {
                if ( v75 <= (float)((float)(v48 + 30.0) + 10.0)
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(v74 - v73) & v23) <= 55.0
                && COERCE_FLOAT(COERCE_UNSIGNED_INT(v76 - v49) & v23) <= 55.0 )
                {
                    v72 += 11;
                    v80 = *((_QWORD *)&xmmword_141D31B40 + 1);
                    continue;
                }
            }
            else if ( ui_ripples )
            {
                *(float *)v133 = v74;
                *(float *)&v133[4] = v76;
                *(_QWORD *)&v133[8] = LODWORD(v77);
                *(float *)&v133[16] = *(float *)&ui_ripple_size * 0.60000002;
                *(_QWORD *)&v133[20] = 0x3EE6666600000000LL;
                v79 = *((_QWORD *)&xmmword_141D31B00 + 1);
                if ( *((_QWORD *)&xmmword_141D31B00 + 1) == qword_141D31B10 )
                {
                    sub_1401672A0(&v123, *((_QWORD *)&xmmword_141D31B00 + 1), v133);
                }
                else
                {
                    **((_OWORD **)&xmmword_141D31B00 + 1) = *(_OWORD *)v133;
                    *(_OWORD *)(v79 + 12) = *(_OWORD *)&v133[12];
                    *((_QWORD *)&xmmword_141D31B00 + 1) += 28LL;
                }
            }
            sub_14029AF70(v72, v72 + 11, *((_QWORD *)&xmmword_141D31B40 + 1) - (_QWORD)(v72 + 11));
            v80 = *((_QWORD *)&xmmword_141D31B40 + 1) - 44LL;
            *((_QWORD *)&xmmword_141D31B40 + 1) -= 44LL;
        }
        while ( v72 != (float *)v80 );
    }
    v81 = (float *)xmmword_141D31B00;
    if ( (_QWORD)xmmword_141D31B00 != *((_QWORD *)&xmmword_141D31B00 + 1) )
    {
        do
        {
            v82 = v14 + v81[5];
            v81[5] = v82;
            v83 = v81[6];
            v81[3] = (float)(v82 / v83) * v81[4];
            if ( v82 < v83 )
            {
                v81 += 7;
                v84 = *((_QWORD *)&xmmword_141D31B00 + 1);
            }
            else
            {
                sub_14029AF70(v81, v81 + 7, *((_QWORD *)&xmmword_141D31B00 + 1) - (_QWORD)(v81 + 7));
                v84 = *((_QWORD *)&xmmword_141D31B00 + 1) - 28LL;
                *((_QWORD *)&xmmword_141D31B00 + 1) -= 28LL;
            }
        }
        while ( v81 != (float *)v84 );
    }
LABEL_38:
    if ( g_visualengine )
    {
        RPM(g_visualengine + 432 /* VisualEngine camera FOV block */, &v135, 64);
        RPM(g_visualengine + 2832 /* VisualEngine FOV */, v134, 8);
        if ( !v21
        || (v28 = *((float **)&xmmword_141D31B20 + 1),
        v27 = (float *)xmmword_141D31B20,
        (_QWORD)xmmword_141D31B20 == *((_QWORD *)&xmmword_141D31B20 + 1)) )
        {
            v29 = *(float *)&v138;
        }
        else
        {
            v29 = *(float *)&v138;
            v30 = *((float *)&v138 + 2);
            do
            {
                v31 = *v27;
                v32 = v27[1];
                v33 = v27[2];
                v34 = (float)((float)((float)(v32 * *((float *)&v138 + 1)) + (float)(*v27 * v29)) + (float)(v33 * v30))
                + (float)(*((float *)&v138 + 3) * 1.0);
                if ( v34 >= 0.1 )
                {
                    v121 = (float)(*((float *)v134 + 1) * 0.5)
                    * (float)((float)((float)((float)((float)(v31 * *(float *)&v136) + (float)(*((float *)&v136 + 1) * v32))
                    + (float)(*((float *)&v136 + 2) * v33))
                    + (float)(*((float *)&v136 + 3) * 1.0))
                    / v34);
                    if ( v27[10] > 0.0 )
                    {
                        v35 = (float)((float)((float)(*(float *)v134 * 0.5)
                        * (float)((float)((float)((float)((float)(v31 * *(float *)&v135)
                        + (float)(*((float *)&v135 + 1) * v32))
                        + (float)(*((float *)&v135 + 2) * v33))
                        + (float)(*((float *)&v135 + 3) * 1.0))
                        / v34))
                        + (float)(*(float *)v134 * 0.5))
                        + *(float *)&dword_141D31E24;
                        v36 = (float)((float)(*((float *)v134 + 1) * 0.5) - v121) + *(float *)&dword_141D31E20;
                        v37 = (int)(float)(*(float *)a33s33s * 255.0)
                        | (((int)(float)(*(float *)&a33s33s[4] * 255.0)
                        | (((int)(float)(*(float *)&a33s33s[8] * 255.0) | ((int)(float)(v27[10] * 220.0) << 8)) << 8)) << 8);
                        v132[0] = (float)(v122 * v27[8])
                        / fmaxf(
                        fabs(
                        (float)((float)((float)(v32 * *((float *)&v137 + 1)) + (float)(v31 * *(float *)&v137))
                        + (float)(v27[2] * *((float *)&v137 + 2)))
                        + *((float *)&v137 + 3)),
                        1.0);
                        v121 = 12.0;
                        v38 = &v121;
                        if ( v132[0] <= 12.0 )
                        v38 = v132;
                        v39 = fmaxf(*v38, 1.0);
                        v132[0] = v39;
                        v40 = sub_140295990(v132, v24, v25);
                        v41 = *(float *)&v40 * v39;
                        v43 = sub_1402985E0(v42) * v39;
                        v44 = v35 - v41;
                        *(float *)&v125 = (float)(v35 - v41) + v43;
                        v45 = v36 - v43;
                        *((float *)&v125 + 1) = (float)(v36 - v43) - v41;
                        v46 = v35 + v41;
                        *(float *)&v128 = v46 + v43;
                        v47 = v36 + v43;
                        *((float *)&v128 + 1) = v47 - v41;
                        *(float *)&v129 = v44 - v43;
                        *((float *)&v129 + 1) = v45 + v41;
                        *(float *)&v130 = v46 - v43;
                        *((float *)&v130 + 1) = v47 + v41;
                        if ( (v37 & 0xFF000000) != 0 )
                        {
                            sub_140038AC0((int *)(v16 + 80), &v125);
                            sub_140038AC0((int *)(v16 + 80), &v128);
                            sub_140038AC0((int *)(v16 + 80), &v130);
                            sub_140038AC0((int *)(v16 + 80), &v129);
                            sub_14003C740(v16, *(_QWORD *)(v16 + 88), *(_DWORD *)(v16 + 80), v37);
                            *(_DWORD *)(v16 + 80) = 0;
                            v29 = *(float *)&v138;
                            v30 = *((float *)&v138 + 2);
                        }
                    }
                }
                v27 += 11;
            }
            while ( v27 != v28 );
            v14 = v127;
        }
        if ( v22 )
        {
            v86 = *((float **)&xmmword_141D31B40 + 1);
            v85 = (float *)xmmword_141D31B40;
            if ( (_QWORD)xmmword_141D31B40 != *((_QWORD *)&xmmword_141D31B40 + 1) )
            {
                v123 = v122 * 0.12;
                v87 = *((float *)&v138 + 2);
                v88 = *((float *)&v138 + 1);
                do
                {
                    v89 = *v85;
                    v90 = v85[1];
                    v91 = v85[2];
                    *(float *)&v124 = *((float *)&v138 + 3) * 1.0;
                    v92 = (float)((float)((float)(v90 * v88) + (float)(v89 * v29)) + (float)(v91 * v87))
                    + (float)(*((float *)&v138 + 3) * 1.0);
                    if ( v92 >= 0.1 )
                    {
                        *(float *)&v130 = *((float *)&v136 + 3) * 1.0;
                        *(float *)&v128 = *((float *)v134 + 1) * 0.5;
                        v121 = (float)(*((float *)v134 + 1) * 0.5)
                        * (float)((float)((float)((float)((float)(*((float *)&v136 + 1) * v90) + (float)(*(float *)&v136 * v89))
                        + (float)(*((float *)&v136 + 2) * v91))
                        + (float)(*((float *)&v136 + 3) * 1.0))
                        / v92);
                        if ( v85[10] > 0.0 )
                        {
                            v131 = *((float *)&v135 + 3) * 1.0;
                            *(float *)&v129 = *(float *)v134 * 0.5;
                            v93 = (float)((float)((float)(*(float *)v134 * 0.5)
                            * (float)((float)((float)((float)((float)(*((float *)&v135 + 1) * v90)
                            + (float)(*(float *)&v135 * v89))
                            + (float)(*((float *)&v135 + 2) * v91))
                            + (float)(*((float *)&v135 + 3) * 1.0))
                            / v92))
                            + (float)(*(float *)v134 * 0.5))
                            + *(float *)&dword_141D31E24;
                            v94 = (float)((float)(*((float *)v134 + 1) * 0.5) - v121) + *(float *)&dword_141D31E20;
                            v132[0] = v123
                            / fmaxf(
                            fabs(
                            (float)((float)((float)(v90 * *((float *)&v137 + 1)) + (float)(v89 * *(float *)&v137))
                            + (float)(v91 * *((float *)&v137 + 2)))
                            + *((float *)&v137 + 3)),
                            1.0);
                            v121 = 18.0;
                            v95 = &v121;
                            v15 = (unsigned __int64)v132;
                            if ( v132[0] <= 18.0 )
                            v95 = v132;
                            v96 = fmaxf(*v95, 2.0);
                            v132[0] = v96;
                            v97 = v89 - (float)(v85[3] * 0.039999999);
                            v98 = v90 - (float)(v85[4] * 0.039999999);
                            v99 = v91 - (float)(v85[5] * 0.039999999);
                            v100 = (float)((float)((float)(v98 * v88) + (float)(v97 * v29)) + (float)(v99 * v87)) + *(float *)&v124;
                            if ( v100 >= 0.1 )
                            {
                                v101 = (float)((float)(*(float *)&v129
                                * (float)((float)((float)((float)((float)(*((float *)&v135 + 1) * v98)
                                + (float)(*(float *)&v135 * v97))
                                + (float)(*((float *)&v135 + 2) * v99))
                                + v131)
                                / v100))
                                + *(float *)&v129)
                                + *(float *)&dword_141D31E24;
                                v102 = (float)(*(float *)&v128
                                - (float)(*(float *)&v128
                                * (float)((float)((float)((float)((float)(*((float *)&v136 + 1) * v98)
                                + (float)(*(float *)&v136 * v97))
                                + (float)(*((float *)&v136 + 2) * v99))
                                + *(float *)&v130)
                                / v100)))
                                + *(float *)&dword_141D31E20;
                            }
                            else
                            {
                                v101 = v93;
                                v102 = v96 + v94;
                            }
                            v103 = (int)(float)(*(float *)&ui_raincolor * 255.0)
                            | (((int)(float)(*(float *)&dword_141D2ACB4 * 255.0)
                            | (((int)(float)(*(float *)&dword_141D2ACB8 * 255.0) | ((int)(float)(v85[10] * 180.0) << 8)) << 8)) << 8);
                            if ( (v103 & 0xFF000000) != 0 )
                            {
                                *(float *)v133 = v93 + 0.5;
                                *(float *)&v133[4] = v94 + 0.5;
                                sub_140038AC0((int *)(v16 + 80), (__int64 *)v133);
                                *(float *)&v120 = v101 + 0.5;
                                *((float *)&v120 + 1) = v102 + 0.5;
                                sub_140038AC0((int *)(v16 + 80), (__int64 *)&v120);
                                sub_14003B910(v16, *(unsigned __int64 **)(v16 + 88), *(_DWORD *)(v16 + 80), v103, 0, 1.0);
                                *(_DWORD *)(v16 + 80) = 0;
                                v29 = *(float *)&v138;
                                v88 = *((float *)&v138 + 1);
                            }
                            v87 = *((float *)&v138 + 2);
                        }
                    }
                    v85 += 11;
                }
                while ( v85 != v86 );
                v14 = v127;
            }
            v105 = *((float **)&xmmword_141D31B00 + 1);
            v104 = (float *)xmmword_141D31B00;
            if ( (_QWORD)xmmword_141D31B00 != *((_QWORD *)&xmmword_141D31B00 + 1) )
            {
                v106 = *((float *)&v138 + 2);
                do
                {
                    v107 = *v104;
                    v108 = v104[2];
                    v109 = v104[1] * v106;
                    v110 = (float)((float)((float)(v108 * *((float *)&v138 + 1)) + (float)(*v104 * v29)) + v109)
                    + (float)(*((float *)&v138 + 3) * 1.0);
                    if ( v110 >= 0.1 )
                    {
                        *(float *)&v128 = (float)(*((float *)v134 + 1) * 0.5)
                        * (float)((float)((float)((float)((float)(*((float *)&v136 + 1) * v108)
                        + (float)(*(float *)&v136 * v107))
                        + (float)(*((float *)&v136 + 2) * v104[1]))
                        + (float)(*((float *)&v136 + 3) * 1.0))
                        / v110);
                        *(float *)&v125 = v107 + v104[3];
                        v111 = (float)((float)((float)(v108 * *((float *)&v138 + 1)) + (float)(*(float *)&v125 * v29)) + v109)
                        + (float)(*((float *)&v138 + 3) * 1.0);
                        if ( v111 >= 0.1 )
                        {
                            v112 = *((float *)&v135 + 2) * v104[1];
                            v113 = (float)((float)((float)(*(float *)v134 * 0.5)
                            * (float)((float)((float)((float)((float)(*((float *)&v135 + 1) * v108)
                            + (float)(*(float *)&v135 * v107))
                            + v112)
                            + (float)(*((float *)&v135 + 3) * 1.0))
                            / v110))
                            + (float)(*(float *)v134 * 0.5))
                            + *(float *)&dword_141D31E24;
                            v114 = fabs(
                            (float)((float)((float)((float)((float)((float)((float)((float)(*((float *)&v135 + 1) * v108)
                            + (float)(*(float *)&v135 * *(float *)&v125))
                            + v112)
                            + (float)(*((float *)&v135 + 3) * 1.0))
                            / v111)
                            * (float)(*(float *)v134 * 0.5))
                            + (float)(*(float *)v134 * 0.5))
                            + *(float *)&dword_141D31E24)
                            - v113);
                            if ( v114 >= 0.5 )
                            {
                                v115 = (int)(float)(*(float *)&ui_raincolor * 255.0)
                                | (((int)(float)(*(float *)&dword_141D2ACB4 * 255.0)
                                | (((int)(float)(*(float *)&dword_141D2ACB8 * 255.0)
                                | ((int)(float)((float)(1.0 - (float)(v104[5] / v104[6])) * 130.0) << 8)) << 8)) << 8);
                                *(float *)&v120 = v113;
                                *((float *)&v120 + 1) = (float)((float)(*((float *)v134 + 1) * 0.5) - *(float *)&v128)
                                + *(float *)&dword_141D31E20;
                                if ( (v115 & 0xFF000000) != 0 && v114 >= 0.5 )
                                {
                                    sub_14003D0B0(v16, (__int64)&v120, v114 - 0.5, v26, 1086095069, 15);
                                    sub_14003B910(v16, *(unsigned __int64 **)(v16 + 88), *(_DWORD *)(v16 + 80), v115, 1, 1.0);
                                    *(_DWORD *)(v16 + 80) = 0;
                                    v29 = *(float *)&v138;
                                    v106 = *((float *)&v138 + 2);
                                }
                            }
                        }
                    }
                    v104 += 7;
                }
                while ( v104 != v105 );
                v14 = v127;
            }
        }
        v2 = v122;
    }
    v116 = v126;
    if ( byte_141D323F9 )
    {
        if ( *(float *)&dword_141D323FC >= 0.0 )
        {
            if ( *(float *)&dword_141D323FC <= 0.0 )
            goto LABEL_136;
            v117 = ((int)(float)(fminf(1.0, *(float *)&dword_141D323FC) * 120.0) << 24) | 0xFFFFFF;
        }
        else
        {
            v117 = (int)(float)(fminf(1.0, -*(float *)&dword_141D323FC) * 200.0) << 24;
        }
        v120 = __PAIR64__(LODWORD(v2), LODWORD(v126));
        *(_QWORD *)v133 = 0;
        sub_14003D940(v16, (__int64)v133, (__int64)&v120, v117, 0.0, 0);
    }
LABEL_136:
    if ( byte_141D323ED )
    {
        *(float *)&v120 = (float)((float)(v116 * 0.5) * 0.5) + 20.0;
        *((float *)&v120 + 1) = v2;
        *(_QWORD *)v133 = 0;
        sub_14003DAE0(v16, (__int64)v133, &v120, 0xB4000000, 0, 0, -1275068416);
        v120 = __PAIR64__(LODWORD(v2), LODWORD(v116));
        *(float *)v133 = v116 - (float)((float)((float)(v116 * 0.5) * 0.5) + 20.0);
        *(_DWORD *)&v133[4] = 0;
        sub_14003DAE0(v16, (__int64)v133, &v120, 0, -1275068416, -1275068416, 0);
        *(float *)&v120 = v116;
        *((float *)&v120 + 1) = (float)((float)(v2 * 0.5) * 0.5) + 20.0;
        *(_QWORD *)v133 = 0;
        sub_14003DAE0(v16, (__int64)v133, &v120, 0xB4000000, -1275068416, 0, 0);
        v120 = __PAIR64__(LODWORD(v2), LODWORD(v116));
        *(_DWORD *)v133 = 0;
        *(float *)&v133[4] = v2 - (float)((float)((float)(v2 * 0.5) * 0.5) + 20.0);
        sub_14003DAE0(v16, (__int64)v133, &v120, 0, 0, -1275068416, -1275068416);
    }
    if ( byte_141D323EC )
    {
        *(float *)&v120 = v116 - 0.75;
        *((float *)&v120 + 1) = v2;
        *(_QWORD *)v133 = 3208642560LL;
        sub_14003D940(v16, (__int64)v133, (__int64)&v120, 201326847, 0.0, 0);
        *(float *)&v120 = v116 + 0.75;
        *((float *)&v120 + 1) = v2;
        *(_QWORD *)v133 = 1061158912;
        sub_14003D940(v16, (__int64)v133, (__int64)&v120, 218038272, 0.0, 0);
    }
    if ( byte_141D323FA )
    {
        v118 = (int)(float)((float)((float)(v116 * v2) * 0.5) * 0.0020000001);
        if ( v118 > 4000 )
        v118 = 4000;
        if ( v118 > 0 )
        {
            do
            {
                dword_141D2AD90 ^= (dword_141D2AD90 << 13)
                ^ ((dword_141D2AD90 ^ (unsigned int)(dword_141D2AD90 << 13)) >> 17)
                ^ (32
                * (dword_141D2AD90
                ^ (dword_141D2AD90 << 13)
                ^ ((dword_141D2AD90 ^ (unsigned int)(dword_141D2AD90 << 13)) >> 17)));
                *(float *)&v120 = (float)((float)((float)(dword_141D2AD90 & 0x3FFF) / 16383.0) * v116) + 1.0;
                *((float *)&v120 + 1) = (float)((float)((float)(((unsigned int)dword_141D2AD90 >> 14) & 0x3FFF) / 16383.0) * v2)
                + 1.0;
                *(float *)v133 = (float)((float)(dword_141D2AD90 & 0x3FFF) / 16383.0) * v116;
                *(float *)&v133[4] = (float)((float)(((unsigned int)dword_141D2AD90 >> 14) & 0x3FFF) / 16383.0) * v2;
                sub_14003D940(
                v16,
                (__int64)v133,
                (__int64)&v120,
                ((unsigned int)dword_141D2AD90 >> 28)
                | ((((unsigned int)dword_141D2AD90 >> 28) | ((((unsigned int)dword_141D2AD90 >> 28) | 0x2800) << 8)) << 8),
                0.0,
                0);
                --v118;
            }
            while ( v118 );
        }
    }
    if ( byte_141D32400 )
    {
        if ( byte_141D323F8 )
        {
            *(float *)&dword_141D323D4 = *(float *)&dword_141D323D4 + (float)(v14 * 0.80000001);
            v120 = __PAIR64__(LODWORD(v2), LODWORD(v116));
            *(_QWORD *)v133 = 0;
            v119 = sub_1402985E0(v15);
            sub_14003D940(
            v16,
            (__int64)v133,
            (__int64)&v120,
            ((int)(float)((float)((float)((float)(v119 * 0.5) + 0.5) * 0.059999999) * 255.0) << 24) | 0xFFFFFF,
            0.0,
            0);
        }
    }
}
