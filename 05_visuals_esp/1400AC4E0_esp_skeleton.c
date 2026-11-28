/* esp_skeleton @ 0x1400AC4E0  size 0xDEC */
void __fastcall esp_skeleton(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
    bool v4;
    unsigned __int8 v6;
    _QWORD * v7;
    __int128 * v8;
    __int64 v9;
    __int64 v10;
    unsigned __int64 i;
    __int64 v12;
    __int64 v13;
    __int64 * v14;
    __int64 v15;
    __int128 * v16;
    __int64 v17;
    unsigned __int64 j;
    __int64 v19;
    __int64 * v20;
    __int64 v21;
    __int64 v22;
    __int128 * v23;
    __int64 v24;
    unsigned __int64 k;
    __int64 v26;
    __int64 * v27;
    __int64 v28;
    __int64 v29;
    __int64 v30;
    __m128i v31;
    __m128i v32;
    __m128i v33;
    __m128i v34;
    __m128i v35;
    __m128i v36;
    __m128i v37;
    __m128i v38;
    __m128i v39;
    __int128 * v40;
    unsigned __int64 v41;
    __int64 v42;
    __int64 * v43;
    __int64 v44;
    __int64 v45;
    __int64 v46;
    int v47;
    __m128i v48;
    __m128i v49;
    float v50;
    float v51;
    __m128i v52;
    __m128i v53;
    float v54;
    __m128i v55;
    __m128i v56;
    double v57;
    int v58;
    double v59;
    int v60;
    double v61;
    int v62;
    double v63;
    _QWORD * v64;
    __int64 * v65;
    __int128 v66; /* BYREF */
    __int128 v67;
    __int128 v68; /* BYREF */
    __int128 v69;
    __int128 v70; /* BYREF */
    __int128 v71;
    _QWORD v72[4]; /* BYREF */
    __int64 v73; /* BYREF */
    float v74;
    float v75[4]; /* BYREF */
    _QWORD v76[4]; /* BYREF */
    __int64 v77; /* BYREF */
    __int64 v78; /* BYREF */
    float v79;
    _QWORD v80[4]; /* BYREF */
    unsigned int v81; /* BYREF */
    __int64 v82; /* BYREF */
    float v83;
    __int64 v84; /* BYREF */
    __int64 v85;
    __int64 v86; /* BYREF */
    float v87;
    __int64 v88; /* BYREF */
    int v89;
    __int128 v90; /* BYREF */
    __int128 v91;
    float v92;
    __int128 v93; /* BYREF */
    __int128 v94;
    float v95;
    __int128 v96; /* BYREF */
    __int128 v97;
    _QWORD v98[2]; /* BYREF */
    _QWORD v99[2]; /* BYREF */
    __int64 v100; /* BYREF */
    v4 = *(_QWORD *)a1 == 0;
    v77 = a2;
    if ( !v4 )
    {
        v6 = *(_BYTE *)(a1 + 72);
        if ( v6 <= 1u )
        {
            v84 = a3;
            v85 = a4;
            v72[0] = a1;
            v72[1] = &v77;
            v72[2] = &v81;
            v72[3] = &v84;
            v81 = (int)(float)(cfg_visuals_skeleton_color_r * 255.0)
            | (((int)(float)(cfg_visuals_skeleton_color_g * 255.0)
            | (((int)(float)(cfg_visuals_skeleton_color_b * 255.0)
            | ((int)(float)(cfg_visuals_skeleton_color_a * 255.0) << 8)) << 8)) << 8);
            if ( v6 == 1 )
            {
                *(_QWORD *)&v68 = "Head";
                *((_QWORD *)&v68 + 1) = "UpperTorso";
                *(_QWORD *)&v69 = "LowerTorso";
                *((_QWORD *)&v70 + 1) = "LeftUpperArm";
                *(_QWORD *)&v70 = "UpperTorso";
                *(_QWORD *)&v71 = "LeftLowerArm";
                *((_QWORD *)&v71 + 1) = "LeftHand";
                v76[1] = "RightUpperArm";
                v76[2] = "RightLowerArm";
                v76[3] = "RightHand";
                *((_QWORD *)&v66 + 1) = "LeftUpperLeg";
                *(_QWORD *)&v67 = "LeftLowerLeg";
                *((_QWORD *)&v67 + 1) = "LeftFoot";
                v80[1] = "RightUpperLeg";
                v80[2] = "RightLowerLeg";
                v76[0] = "UpperTorso";
                *(_QWORD *)&v66 = "LowerTorso";
                v80[0] = "LowerTorso";
                v80[3] = "RightFoot";
                sub_1400AD2D0(v72, &v68, 3);
                sub_1400AD2D0(v72, &v70, 4);
                sub_1400AD2D0(v72, v76, 4);
                sub_1400AD2D0(v72, &v66, 4);
                sub_1400AD2D0(v72, v80, 4);
            }
            else
            {
                v7 = (_QWORD *)(a1 + 88);
                v68 = "Head";
                v8 = &v68;
                v9 = 0xCBF29CE484222325uLL;
                if ( *((_QWORD *)&v69 + 1) > 0xFu )
                v8 = (__int128 *)v68;
                v10 = 0xCBF29CE484222325uLL;
                for ( i = 0; i < (unsigned __int64)v69; v10 = 0x100000001B3LL * (v12 ^ v10) )
                v12 = *((unsigned __int8 *)v8 + i++);
                v13 = map_find_str((_QWORD *)(a1 + 88), &v66, &v68, v10)[1];
                if ( !v13 )
                v13 = *(_QWORD *)(a1 + 96);
                v14 = (__int64 *)(a1 + 96);
                if ( v13 != *(_QWORD *)(a1 + 96) )
                {
                    v15 = *(_QWORD *)(v13 + 48);
                    if ( v15 )
                    {
                        RPM(v15 + 392 /* Player.Character */, v80, 8);
                        if ( v80[0] )
                        {
                            v79 = 0.0;
                            RPM(v80[0] + 212LL, &v78, 12);
                            v73 = v78;
                            v74 = v79;
                            if ( (_mm_cvtsi128_si32((__m128i)(unsigned int)v78) & 0x7F800000) != 2139095040
                            && (_mm_cvtsi128_si32((__m128i)HIDWORD(v78)) & 0x7F800000) != 2139095040
                            && (_mm_cvtsi128_si32((__m128i)LODWORD(v79)) & 0x7F800000) != 2139095040 )
                            {
                                v68 = "Torso";
                                v16 = &v68;
                                v17 = 0xCBF29CE484222325uLL;
                                if ( *((_QWORD *)&v69 + 1) > 0xFu )
                                v16 = (__int128 *)v68;
                                for ( j = 0; j < (unsigned __int64)v69; v17 = 0x100000001B3LL * (v19 ^ v17) )
                                v19 = *((unsigned __int8 *)v16 + j++);
                                v20 = map_find_str((_QWORD *)(a1 + 88), v76, &v68, v17) + 1;
                                if ( !*v20 )
                                v20 = (__int64 *)(a1 + 96);
                                v21 = *v20;
                                if ( v21 != *v14 )
                                {
                                    v22 = *(_QWORD *)(v21 + 48);
                                    if ( v22 )
                                    {
                                        RPM(v22 + 392 /* Player.Character */, v80, 8);
                                        if ( v80[0] )
                                        {
                                            v79 = 0.0;
                                            RPM(v80[0] + 212LL, &v78, 12);
                                            if ( (v78 & 0x7F800000) != 2139095040
                                            && (HIDWORD(v78) & 0x7F800000) != 2139095040
                                            && (LODWORD(v79) & 0x7F800000) != 2139095040 )
                                            {
                                                v66 = "Torso";
                                                v23 = &v66;
                                                v24 = 0xCBF29CE484222325uLL;
                                                if ( *((_QWORD *)&v67 + 1) > 0xFu )
                                                v23 = (__int128 *)v66;
                                                for ( k = 0; k < (unsigned __int64)v67; v24 = 0x100000001B3LL * (v26 ^ v24) )
                                                v26 = *((unsigned __int8 *)v23 + k++);
                                                v27 = map_find_str(v7, &v68, &v66, v24) + 1;
                                                if ( !*v27 )
                                                v27 = v14;
                                                v28 = *v27;
                                                if ( v28 != *v14 )
                                                {
                                                    v29 = *(_QWORD *)(v28 + 48);
                                                    if ( v29 )
                                                    {
                                                        RPM(v29 + 392 /* Player.Character */, v80, 8);
                                                        v30 = v80[0];
                                                        if ( v80[0] )
                                                        {
                                                            v79 = 0.0;
                                                            RPM(v80[0] + 212LL, &v78, 12);
                                                            RPM(v30 + 452 /* Size (Vector3) */, &v88, 12);
                                                            v92 = 0.0;
                                                            RPM(v30 + 176 /* CFrame (36B) */, &v90, 36);
                                                            v33 = (__m128i)DWORD1(v90);
                                                            v34 = (__m128i)(unsigned int)v91;
                                                            v37 = (__m128i)HIDWORD(v91);
                                                            v31 = (__m128i)HIDWORD(v78);
                                                            v32 = (__m128i)LODWORD(v79);
                                                            *(float *)v33.m128i_i32 = (float)((float)(*((float *)&v90 + 1)
                                                            * (float)(*((float *)&v88 + 1) * 0.5))
                                                            + (float)(*(float *)&v90 * 0.0))
                                                            + (float)(*((float *)&v90 + 2) * 0.0);
                                                            *(float *)v34.m128i_i32 = (float)((float)(*(float *)&v91
                                                            * (float)(*((float *)&v88 + 1) * 0.5))
                                                            + (float)(*((float *)&v90 + 3) * 0.0))
                                                            + (float)(*((float *)&v91 + 1) * 0.0);
                                                            v35 = v33;
                                                            v36 = v34;
                                                            *(float *)v37.m128i_i32 = (float)((float)(*((float *)&v91 + 3)
                                                            * (float)(*((float *)&v88 + 1) * 0.5))
                                                            + (float)(*((float *)&v91 + 2) * 0.0))
                                                            + (float)(v92 * 0.0);
                                                            v38 = (__m128i)(unsigned int)v78;
                                                            *(float *)v35.m128i_i32 = *(float *)v33.m128i_i32 + *(float *)&v78;
                                                            v39 = v37;
                                                            v75[0] = *(float *)v33.m128i_i32 + *(float *)&v78;
                                                            v75[1] = *(float *)v34.m128i_i32 + *((float *)&v78 + 1);
                                                            *(float *)&v66 = *(float *)&v78 - *(float *)v33.m128i_i32;
                                                            *((float *)&v66 + 1) = *((float *)&v78 + 1) - *(float *)v34.m128i_i32;
                                                            v75[2] = *(float *)v37.m128i_i32 + v79;
                                                            *((float *)&v66 + 2) = v79 - *(float *)v37.m128i_i32;
                                                            if ( (_mm_cvtsi128_si32(v35) & 0x7F800000) != 2139095040 )
                                                            {
                                                                *(float *)v36.m128i_i32 = *(float *)v34.m128i_i32 + *((float *)&v78 + 1);
                                                                if ( (_mm_cvtsi128_si32(v36) & 0x7F800000) != 2139095040 )
                                                                {
                                                                    *(float *)v39.m128i_i32 = *(float *)v37.m128i_i32 + v79;
                                                                    if ( (_mm_cvtsi128_si32(v39) & 0x7F800000) != 2139095040 )
                                                                    {
                                                                        *(float *)v38.m128i_i32 = *(float *)&v78 - *(float *)v33.m128i_i32;
                                                                        if ( (_mm_cvtsi128_si32(v38) & 0x7F800000) != 2139095040 )
                                                                        {
                                                                            *(float *)v31.m128i_i32 = *((float *)&v78 + 1) - *(float *)v34.m128i_i32;
                                                                            if ( (_mm_cvtsi128_si32(v31) & 0x7F800000) != 2139095040 )
                                                                            {
                                                                                *(float *)v32.m128i_i32 = v79 - *(float *)v37.m128i_i32;
                                                                                if ( (_mm_cvtsi128_si32(v32) & 0x7F800000) != 2139095040 )
                                                                                {
                                                                                    v70 = "Head";
                                                                                    v40 = &v70;
                                                                                    if ( *((_QWORD *)&v71 + 1) > 0xFu )
                                                                                    v40 = (__int128 *)v70;
                                                                                    if ( (_QWORD)v71 )
                                                                                    {
                                                                                        do
                                                                                        {
                                                                                            v42 = *((unsigned __int8 *)v40 + v41++);
                                                                                            v9 = 0x100000001B3LL * (v42 ^ v9);
                                                                                        }
                                                                                        while ( v41 < (unsigned __int64)v71 );
                                                                                    }
                                                                                    v43 = map_find_str(v7, v80, &v70, v9) + 1;
                                                                                    if ( !*v43 )
                                                                                    v43 = v14;
                                                                                    v44 = *v43;
                                                                                    if ( v44 != *v14 )
                                                                                    {
                                                                                        v45 = *(_QWORD *)(v44 + 48);
                                                                                        if ( v45 )
                                                                                        {
                                                                                            RPM(v45 + 392 /* Player.Character */, v80, 8);
                                                                                            v46 = v80[0];
                                                                                            if ( v80[0] )
                                                                                            {
                                                                                                v87 = 0.0;
                                                                                                RPM(
                                                                                                *(_QWORD *)(g_proc + 16),
                                                                                                v80[0] + 212LL,
                                                                                                &v86,
                                                                                                12,
                                                                                                nullptr);
                                                                                                v83 = 0.0;
                                                                                                RPM(v46 + 452 /* Size (Vector3) */, &v82, 12);
                                                                                                v95 = 0.0;
                                                                                                RPM(v46 + 176 /* CFrame (36B) */, &v93, 36);
                                                                                                v48 = (__m128i)HIDWORD(v86);
                                                                                                v49 = (__m128i)HIDWORD(v86);
                                                                                                v50 = (float)((float)((float)(*((float *)&v82 + 1) * 0.5)
                                                                                                * *((float *)&v93 + 1))
                                                                                                + (float)(*(float *)&v93 * 0.0))
                                                                                                + (float)(*((float *)&v93 + 2) * 0.0);
                                                                                                v51 = (float)((float)((float)(*((float *)&v82 + 1) * 0.5)
                                                                                                * *(float *)&v94)
                                                                                                + (float)(*((float *)&v93 + 3) * 0.0))
                                                                                                + (float)(*((float *)&v94 + 1) * 0.0);
                                                                                                v52 = (__m128i)(unsigned int)v86;
                                                                                                v53 = (__m128i)(unsigned int)v86;
                                                                                                *(float *)v52.m128i_i32 = *(float *)&v86 + v50;
                                                                                                v54 = (float)((float)((float)(*((float *)&v82 + 1) * 0.5)
                                                                                                * *((float *)&v94 + 3))
                                                                                                + (float)(*((float *)&v94 + 2) * 0.0))
                                                                                                + (float)(v95 * 0.0);
                                                                                                v55 = (__m128i)LODWORD(v87);
                                                                                                v56 = (__m128i)LODWORD(v87);
                                                                                                *(float *)&v82 = *(float *)&v86 - v50;
                                                                                                *((float *)&v82 + 1) = *((float *)&v86 + 1) - v51;
                                                                                                v83 = v87 - v54;
                                                                                                if ( (_mm_cvtsi128_si32(v52) & 0x7F800000) != 2139095040 )
                                                                                                {
                                                                                                    *(float *)v48.m128i_i32 = *((float *)&v86 + 1) + v51;
                                                                                                    if ( (_mm_cvtsi128_si32(v48) & 0x7F800000) != 2139095040 )
                                                                                                    {
                                                                                                        *(float *)v55.m128i_i32 = v87 + v54;
                                                                                                        if ( (_mm_cvtsi128_si32(v55) & 0x7F800000) != 2139095040 )
                                                                                                        {
                                                                                                            *(float *)v53.m128i_i32 = *(float *)&v86 - v50;
                                                                                                            if ( (_mm_cvtsi128_si32(v53) & 0x7F800000) != 2139095040 )
                                                                                                            {
                                                                                                                *(float *)v49.m128i_i32 = *((float *)&v86 + 1) - v51;
                                                                                                                if ( (_mm_cvtsi128_si32(v49) & 0x7F800000) != 2139095040 )
                                                                                                                {
                                                                                                                    *(float *)v56.m128i_i32 = v87 - v54;
                                                                                                                    if ( (_mm_cvtsi128_si32(v56) & 0x7F800000) != 2139095040 )
                                                                                                                    {
                                                                                                                        if ( (unsigned __int8)sub_140132410(
                                                                                                                        v47,
                                                                                                                        (unsigned int)&v73,
                                                                                                                        (unsigned int)v80,
                                                                                                                        v84,
                                                                                                                        v85) )
                                                                                                                        {
                                                                                                                            v57 = ((double (*)(void))sub_1402669F0)();
                                                                                                                            *(_QWORD *)&v96 = __PAIR64__(
                                                                                                                            LODWORD(v57),
                                                                                                                            COERCE_UNSIGNED_INT(sub_1402669F0()));
                                                                                                                            if ( (unsigned __int8)sub_140132410(
                                                                                                                            v58,
                                                                                                                            (unsigned int)&v82,
                                                                                                                            (unsigned int)v80,
                                                                                                                            v84,
                                                                                                                            v85) )
                                                                                                                            {
                                                                                                                                v59 = ((double (*)(void))sub_1402669F0)();
                                                                                                                                *((_QWORD *)&v96 + 1) = __PAIR64__(
                                                                                                                                LODWORD(v59),
                                                                                                                                COERCE_UNSIGNED_INT(sub_1402669F0()));
                                                                                                                                if ( (unsigned __int8)sub_140132410(
                                                                                                                                v60,
                                                                                                                                (unsigned int)v75,
                                                                                                                                (unsigned int)v80,
                                                                                                                                v84,
                                                                                                                                v85) )
                                                                                                                                {
                                                                                                                                    v61 = ((double (*)(void))sub_1402669F0)();
                                                                                                                                    *(_QWORD *)&v97 = __PAIR64__(
                                                                                                                                    LODWORD(v61),
                                                                                                                                    COERCE_UNSIGNED_INT(sub_1402669F0()));
                                                                                                                                    if ( (unsigned __int8)sub_140132410(
                                                                                                                                    v62,
                                                                                                                                    (unsigned int)&v66,
                                                                                                                                    (unsigned int)v80,
                                                                                                                                    v84,
                                                                                                                                    v85) )
                                                                                                                                    {
                                                                                                                                        v63 = ((double (*)(void))sub_1402669F0)();
                                                                                                                                        *((_QWORD *)&v97 + 1) = __PAIR64__(
                                                                                                                                        LODWORD(v63),
                                                                                                                                        COERCE_UNSIGNED_INT(sub_1402669F0()));
                                                                                                                                        sub_14003B910(
                                                                                                                                        v77,
                                                                                                                                        (unsigned __int64 *)&v96,
                                                                                                                                        4,
                                                                                                                                        -2080374784,
                                                                                                                                        0,
                                                                                                                                        4.4499998);
                                                                                                                                        sub_14003B910(
                                                                                                                                        v77,
                                                                                                                                        (unsigned __int64 *)&v96,
                                                                                                                                        4,
                                                                                                                                        v81 & 0xFFFFFF
                                                                                                                                        | ((int)(float)((float)HIBYTE(v81) * 0.34999999) << 24),
                                                                                                                                        0,
                                                                                                                                        2.6500001);
                                                                                                                                        sub_14003B910(
                                                                                                                                        v77,
                                                                                                                                        (unsigned __int64 *)&v96,
                                                                                                                                        4,
                                                                                                                                        v81,
                                                                                                                                        0,
                                                                                                                                        1.45);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        v98[0] = "LeftArm";
                                                                                                                        v64 = v98;
                                                                                                                        v98[1] = "RightArm";
                                                                                                                        v99[0] = "LeftLeg";
                                                                                                                        v99[1] = "RightLeg";
                                                                                                                        do
                                                                                                                        {
                                                                                                                            *((_QWORD *)&v66 + 1) = *v64;
                                                                                                                            *(_QWORD *)&v66 = "Torso";
                                                                                                                            sub_1400AD2D0(v72, &v66, 2);
                                                                                                                            ++v64;
                                                                                                                        }
                                                                                                                        while ( v64 != v99 );
                                                                                                                        v65 = v99;
                                                                                                                        do
                                                                                                                        {
                                                                                                                            *((_QWORD *)&v66 + 1) = *v65;
                                                                                                                            *(_QWORD *)&v66 = "Torso";
                                                                                                                            sub_1400AD2D0(v72, &v66, 2);
                                                                                                                            ++v65;
                                                                                                                        }
                                                                                                                        while ( v65 != &v100 );
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
