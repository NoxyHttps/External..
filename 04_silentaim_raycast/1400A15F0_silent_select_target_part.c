/* silent_select_target_part @ 0x1400A15F0  size 0x18CA */
char __fastcall silent_select_target_part(__int64 a1, float *a2, float *a3, float *a4, float *a5)
{
    __int64 v8;
    __int64 v9;
    _QWORD * v10;
    _QWORD * v11;
    float v12;
    float v13;
    float v14;
    char v15;
    float v16;
    __int64 * v17;
    __int64 v18;
    __int64 v19;
    float * v20;
    float v21;
    __int64 v22;
    float v23;
    int v24;
    __int64 v25;
    __int64 v26;
    float v27;
    float v28;
    float v29;
    float v30;
    float v31;
    float v32;
    float v33;
    float v34;
    float v35;
    float v36;
    float v37;
    float v38;
    float v39;
    float v40;
    float v41;
    float v42;
    float v43;
    float v44;
    float v45;
    float v46;
    float v47;
    float v48;
    float v49;
    float v50;
    float v51;
    float v52;
    float v53;
    float v54;
    float v55;
    float v56;
    float v57;
    float v58;
    float v59;
    float v60;
    float v61;
    float v62;
    float v63;
    float v64;
    float v65;
    float v66;
    float v67;
    float v68;
    float v69;
    float v70;
    float v71;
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
    float v84;
    float v85;
    float v86;
    float v87;
    float v88;
    float v89;
    float v90;
    __int64 v91;
    int v92;
    float v94;
    int v95;
    int v96;
    float v97;
    char v98;
    int i;
    __int64 v101;
    unsigned __int64 v102;
    __int64 v103;
    int v104;
    int v105;
    float v106;
    float v107;
    float v108;
    float v109;
    float v110;
    float v111;
    __int64 v112;
    unsigned __int64 v113;
    float v114;
    float v115[4]; /* BYREF */
    float v116;
    float v117;
    float v118;
    float v119;
    float v120;
    float v121;
    float v122;
    float v123;
    __int64 v124;
    __int64 v125;
    float * v126;
    _DWORD v127[3]; /* BYREF */
    __int64 v128;
    int v129;
    int v130;
    int v131;
    int v132;
    __int64 v133;
    int v134;
    int v135;
    int v136;
    int v137;
    int v138;
    int v139;
    __int64 v140;
    int v141;
    int v142;
    int v143;
    int v144;
    int v145;
    __int64 v146; /* BYREF */
    float v147;
    __int128 v148; /* BYREF */
    __int128 v149;
    float v150;
    __int64 v151; /* BYREF */
    float v152;
    __int64 v153; /* BYREF */
    float v154;
    __int64 * v155; /* BYREF */
    v8 = a1;
    v125 = a1;
    v9 = (__int64)a5;
    v126 = a5;
    if ( !cfg_silentaim_target_part )
    {
        v10 = *(_QWORD **)(a1 + 96);
        v11 = (_QWORD *)*v10;
        if ( (_QWORD *)*v10 != v10 )
        {
            v12 = 0.0;
            v13 = 0.0;
            v14 = 0.0;
            v16 = 3.4028235e38;
            do
            {
                v18 = v11[6];
                if ( v18 )
                {
                    v155 = v17;
                    RPM(v18 + 392 /* Player.Character */, &v155, 8, v17);
                    v17 = v155;
                    if ( v155 )
                    {
                        v152 = 0.0;
                        RPM((__int64)v155 + 212 /* Velocity (Vector3) */, &v151, 12);
                        v154 = 0.0;
                        RPM((__int64)v17 + 452 /* Size (Vector3) */, &v153, 12);
                        v150 = 0.0;
                        v19 = (__int64)(v17 + 22);
                        RPM(v19, &v148, 36);
                        if ( *(float *)&v153 != 0.0 || *((float *)&v153 + 1) != 0.0 || v154 != 0.0 )
                        {
                            v115[0] = *(float *)&v153 * 0.5;
                            v115[1] = *((float *)&v153 + 1) * 0.5;
                            v115[2] = v154 * 0.5;
                            v127[1] = 1065353216;
                            v127[2] = 1;
                            v128 = 2;
                            v129 = -1082130432;
                            v131 = 2;
                            v134 = 2;
                            v136 = -1082130432;
                            v138 = 2;
                            v139 = 2;
                            v142 = 2;
                            v143 = -1082130432;
                            v20 = (float *)v127;
                            v21 = *(float *)&dword_141D31E20;
                            do
                            {
                                v22 = *(int *)v20;
                                v23 = v115[v22] * v20[1];
                                v114 = v23;
                                v25 = *((int *)v20 + 2);
                                v26 = *((int *)v20 + 3);
                                v27 = v115[v26];
                                v28 = *((float *)&v153 + v26);
                                v29 = (float)(v28 * 0.0) - v27;
                                *(float *)&v155 = v29;
                                v116 = (float)(v28 * 0.11111111) - v27;
                                v117 = (float)(v28 * 0.22222222) - v27;
                                v118 = (float)(v28 * 0.33333334) - v27;
                                v119 = (float)(v28 * 0.44444445) - v27;
                                v120 = (float)(v28 * 0.55555558) - v27;
                                v121 = (float)(v28 * 0.66666669) - v27;
                                v122 = (float)(v28 * 0.77777779) - v27;
                                v123 = (float)(v28 * 0.8888889) - v27;
                                *(float *)&v124 = v28 - v27;
                                do
                                {
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v23;
                                    v30 = (float)((float)((float)v24 * 0.11111111) * *((float *)&v153 + v25)) - v115[v25];
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v29;
                                    v31 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v32 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v33 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v34 = (float)((float)((float)(v32 * a2[13]) + (float)(v31 * a2[12])) + (float)(v33 * a2[14])) + a2[15];
                                    if ( v34 >= 0.1 )
                                    {
                                        v35 = (float)((float)((float)((float)((float)((float)((float)((float)(v32 * a2[1])
                                        + (float)(v31 * *a2))
                                        + (float)(v33 * a2[2]))
                                        + a2[3])
                                        / v34)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v35 > 0.0 )
                                        {
                                            v36 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v32 * a2[5])
                                            + (float)(v31 * a2[4]))
                                            + (float)(v33 * a2[6]))
                                            + a2[7])
                                            / v34)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v36 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v35) * (float)(*a4 - v35))
                                            + (float)((float)(a4[1] - v36) * (float)(a4[1] - v36))) )
                                            {
                                                v16 = (float)((float)(*a4 - v35) * (float)(*a4 - v35))
                                                + (float)((float)(a4[1] - v36) * (float)(a4[1] - v36));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v116;
                                    v37 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v38 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v39 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v40 = (float)((float)((float)(v38 * a2[13]) + (float)(v37 * a2[12])) + (float)(v39 * a2[14])) + a2[15];
                                    if ( v40 >= 0.1 )
                                    {
                                        v41 = (float)((float)((float)((float)((float)((float)((float)((float)(v38 * a2[1])
                                        + (float)(v37 * *a2))
                                        + (float)(v39 * a2[2]))
                                        + a2[3])
                                        / v40)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v41 > 0.0 )
                                        {
                                            v42 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v38 * a2[5])
                                            + (float)(v37 * a2[4]))
                                            + (float)(v39 * a2[6]))
                                            + a2[7])
                                            / v40)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v42 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v41) * (float)(*a4 - v41))
                                            + (float)((float)(a4[1] - v42) * (float)(a4[1] - v42))) )
                                            {
                                                v16 = (float)((float)(*a4 - v41) * (float)(*a4 - v41))
                                                + (float)((float)(a4[1] - v42) * (float)(a4[1] - v42));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v117;
                                    v43 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v44 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v45 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v46 = (float)((float)((float)(v44 * a2[13]) + (float)(v43 * a2[12])) + (float)(v45 * a2[14])) + a2[15];
                                    if ( v46 >= 0.1 )
                                    {
                                        v47 = (float)((float)((float)((float)((float)((float)((float)((float)(v44 * a2[1])
                                        + (float)(v43 * *a2))
                                        + (float)(v45 * a2[2]))
                                        + a2[3])
                                        / v46)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v47 > 0.0 )
                                        {
                                            v48 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v44 * a2[5])
                                            + (float)(v43 * a2[4]))
                                            + (float)(v45 * a2[6]))
                                            + a2[7])
                                            / v46)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v48 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v47) * (float)(*a4 - v47))
                                            + (float)((float)(a4[1] - v48) * (float)(a4[1] - v48))) )
                                            {
                                                v16 = (float)((float)(*a4 - v47) * (float)(*a4 - v47))
                                                + (float)((float)(a4[1] - v48) * (float)(a4[1] - v48));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v118;
                                    v49 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v50 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v51 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v52 = (float)((float)((float)(v50 * a2[13]) + (float)(v49 * a2[12])) + (float)(v51 * a2[14])) + a2[15];
                                    if ( v52 >= 0.1 )
                                    {
                                        v53 = (float)((float)((float)((float)((float)((float)((float)((float)(v50 * a2[1])
                                        + (float)(v49 * *a2))
                                        + (float)(v51 * a2[2]))
                                        + a2[3])
                                        / v52)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v53 > 0.0 )
                                        {
                                            v54 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v50 * a2[5])
                                            + (float)(v49 * a2[4]))
                                            + (float)(v51 * a2[6]))
                                            + a2[7])
                                            / v52)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v54 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v53) * (float)(*a4 - v53))
                                            + (float)((float)(a4[1] - v54) * (float)(a4[1] - v54))) )
                                            {
                                                v16 = (float)((float)(*a4 - v53) * (float)(*a4 - v53))
                                                + (float)((float)(a4[1] - v54) * (float)(a4[1] - v54));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v119;
                                    v55 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v56 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v57 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v58 = (float)((float)((float)(v56 * a2[13]) + (float)(v55 * a2[12])) + (float)(v57 * a2[14])) + a2[15];
                                    if ( v58 >= 0.1 )
                                    {
                                        v59 = (float)((float)((float)((float)((float)((float)((float)((float)(v56 * a2[1])
                                        + (float)(v55 * *a2))
                                        + (float)(v57 * a2[2]))
                                        + a2[3])
                                        / v58)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v59 > 0.0 )
                                        {
                                            v60 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v56 * a2[5])
                                            + (float)(v55 * a2[4]))
                                            + (float)(v57 * a2[6]))
                                            + a2[7])
                                            / v58)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v60 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v59) * (float)(*a4 - v59))
                                            + (float)((float)(a4[1] - v60) * (float)(a4[1] - v60))) )
                                            {
                                                v16 = (float)((float)(*a4 - v59) * (float)(*a4 - v59))
                                                + (float)((float)(a4[1] - v60) * (float)(a4[1] - v60));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v120;
                                    v61 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v62 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v63 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v64 = (float)((float)((float)(v62 * a2[13]) + (float)(v61 * a2[12])) + (float)(v63 * a2[14])) + a2[15];
                                    if ( v64 >= 0.1 )
                                    {
                                        v65 = (float)((float)((float)((float)((float)((float)((float)((float)(v62 * a2[1])
                                        + (float)(v61 * *a2))
                                        + (float)(v63 * a2[2]))
                                        + a2[3])
                                        / v64)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v65 > 0.0 )
                                        {
                                            v66 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v62 * a2[5])
                                            + (float)(v61 * a2[4]))
                                            + (float)(v63 * a2[6]))
                                            + a2[7])
                                            / v64)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v66 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v65) * (float)(*a4 - v65))
                                            + (float)((float)(a4[1] - v66) * (float)(a4[1] - v66))) )
                                            {
                                                v16 = (float)((float)(*a4 - v65) * (float)(*a4 - v65))
                                                + (float)((float)(a4[1] - v66) * (float)(a4[1] - v66));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v121;
                                    v67 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v68 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v69 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v70 = (float)((float)((float)(v68 * a2[13]) + (float)(v67 * a2[12])) + (float)(v69 * a2[14])) + a2[15];
                                    if ( v70 >= 0.1 )
                                    {
                                        v71 = (float)((float)((float)((float)((float)((float)((float)((float)(v68 * a2[1])
                                        + (float)(v67 * *a2))
                                        + (float)(v69 * a2[2]))
                                        + a2[3])
                                        / v70)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v71 > 0.0 )
                                        {
                                            v72 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v68 * a2[5])
                                            + (float)(v67 * a2[4]))
                                            + (float)(v69 * a2[6]))
                                            + a2[7])
                                            / v70)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v72 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v71) * (float)(*a4 - v71))
                                            + (float)((float)(a4[1] - v72) * (float)(a4[1] - v72))) )
                                            {
                                                v16 = (float)((float)(*a4 - v71) * (float)(*a4 - v71))
                                                + (float)((float)(a4[1] - v72) * (float)(a4[1] - v72));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v122;
                                    v73 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v74 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v75 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v76 = (float)((float)((float)(v74 * a2[13]) + (float)(v73 * a2[12])) + (float)(v75 * a2[14])) + a2[15];
                                    if ( v76 >= 0.1 )
                                    {
                                        v77 = (float)((float)((float)((float)((float)((float)((float)((float)(v74 * a2[1])
                                        + (float)(v73 * *a2))
                                        + (float)(v75 * a2[2]))
                                        + a2[3])
                                        / v76)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v77 > 0.0 )
                                        {
                                            v78 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v74 * a2[5])
                                            + (float)(v73 * a2[4]))
                                            + (float)(v75 * a2[6]))
                                            + a2[7])
                                            / v76)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v78 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v77) * (float)(*a4 - v77))
                                            + (float)((float)(a4[1] - v78) * (float)(a4[1] - v78))) )
                                            {
                                                v16 = (float)((float)(*a4 - v77) * (float)(*a4 - v77))
                                                + (float)((float)(a4[1] - v78) * (float)(a4[1] - v78));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((float *)&v146 + v26) = v123;
                                    v79 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v80 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v81 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v82 = (float)((float)((float)(v80 * a2[13]) + (float)(v79 * a2[12])) + (float)(v81 * a2[14])) + a2[15];
                                    if ( v82 >= 0.1 )
                                    {
                                        v83 = (float)((float)((float)((float)((float)((float)((float)((float)(v80 * a2[1])
                                        + (float)(v79 * *a2))
                                        + (float)(v81 * a2[2]))
                                        + a2[3])
                                        / v82)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v83 > 0.0 )
                                        {
                                            v84 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v80 * a2[5])
                                            + (float)(v79 * a2[4]))
                                            + (float)(v81 * a2[6]))
                                            + a2[7])
                                            / v82)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v84 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v83) * (float)(*a4 - v83))
                                            + (float)((float)(a4[1] - v84) * (float)(a4[1] - v84))) )
                                            {
                                                v16 = (float)((float)(*a4 - v83) * (float)(*a4 - v83))
                                                + (float)((float)(a4[1] - v84) * (float)(a4[1] - v84));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    v147 = 0.0;
                                    *((float *)&v146 + v22) = v114;
                                    *((float *)&v146 + v25) = v30;
                                    *((_DWORD *)&v146 + v26) = v124;
                                    v85 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                    + (float)(*(float *)&v146 * *(float *)&v148))
                                    + (float)(v147 * *((float *)&v148 + 2)))
                                    + *(float *)&v151;
                                    v86 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                    + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                    + (float)(v147 * *((float *)&v149 + 1)))
                                    + *((float *)&v151 + 1);
                                    v87 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                    + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                    + (float)(v147 * v150))
                                    + v152;
                                    v88 = (float)((float)((float)(v86 * a2[13]) + (float)(v85 * a2[12])) + (float)(v87 * a2[14])) + a2[15];
                                    if ( v88 >= 0.1 )
                                    {
                                        v89 = (float)((float)((float)((float)((float)((float)((float)((float)(v86 * a2[1])
                                        + (float)(v85 * *a2))
                                        + (float)(v87 * a2[2]))
                                        + a2[3])
                                        / v88)
                                        * (float)(*a3 * 0.5))
                                        + (float)(*a3 * 0.5))
                                        + *(float *)&dword_141D31E24)
                                        - *(float *)&dword_141D31E24;
                                        if ( v89 > 0.0 )
                                        {
                                            v90 = (float)((float)((float)(a3[1] * 0.5)
                                            - (float)((float)((float)((float)((float)((float)(v86 * a2[5])
                                            + (float)(v85 * a2[4]))
                                            + (float)(v87 * a2[6]))
                                            + a2[7])
                                            / v88)
                                            * (float)(a3[1] * 0.5)))
                                            + v21)
                                            - v21;
                                            if ( v90 > 0.0
                                            && v16 > (float)((float)((float)(*a4 - v89) * (float)(*a4 - v89))
                                            + (float)((float)(a4[1] - v90) * (float)(a4[1] - v90))) )
                                            {
                                                v16 = (float)((float)(*a4 - v89) * (float)(*a4 - v89))
                                                + (float)((float)(a4[1] - v90) * (float)(a4[1] - v90));
                                                v12 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v148 + 1))
                                                + (float)(*(float *)&v146 * *(float *)&v148))
                                                + (float)(v147 * *((float *)&v148 + 2)))
                                                + *(float *)&v151;
                                                v13 = (float)((float)((float)(*((float *)&v146 + 1) * *(float *)&v149)
                                                + (float)(*(float *)&v146 * *((float *)&v148 + 3)))
                                                + (float)(v147 * *((float *)&v149 + 1)))
                                                + *((float *)&v151 + 1);
                                                v14 = (float)((float)((float)(*((float *)&v146 + 1) * *((float *)&v149 + 3))
                                                + (float)(*(float *)&v146 * *((float *)&v149 + 2)))
                                                + (float)(v147 * v150))
                                                + v152;
                                            }
                                        }
                                    }
                                    ++v24;
                                    v23 = v114;
                                    v29 = *(float *)&v155;
                                }
                                while ( v24 < 10 );
                                v20 += 4;
                            }
                            while ( v20 != (float *)&v146 );
                        }
                    }
                }
                v11 = (_QWORD *)*v11;
            }
            while ( v11 != v10 );
            if ( v15 )
            {
                v9 = (__int64)v126;
                *(float *)(v9 + 4) = v13;
                *(float *)(v9 + 8) = v14;
            LABEL_66:
                v8 = v125;
                goto LABEL_67;
            }
        }
        return 0;
    }
    if ( cfg_silentaim_target_part == 1 )
    {
        v94 = 3.4028235e38;
        v97 = 0.0;
        for ( i = 0; i < 6; ++i )
        {
            v154 = 0.0;
            v101 = *(_QWORD *)(qword_141D2F578 + 8LL * (unsigned int)i);
            v102 = sub_14029BDD0(v101);
            std_string_assign((unsigned __int64 *)&v148, v101, v102);
            LOBYTE(v101) = sub_14006C2C0(a1, (__int64 *)&v148, (__int64)&v153);
            if ( (_BYTE)v101 )
            {
                v104 = HIDWORD(v153);
                v105 = v153;
                v106 = v154;
                v107 = (float)((float)((float)(*((float *)&v153 + 1) * a2[13]) + (float)(*(float *)&v153 * a2[12]))
                + (float)(v154 * a2[14]))
                + a2[15];
                if ( v107 >= 0.1 )
                {
                    v108 = (float)((float)((float)((float)((float)((float)((float)((float)((float)(*((float *)&v153 + 1) * a2[1])
                    + (float)(*(float *)&v153 * *a2))
                    + (float)(v154 * a2[2]))
                    + a2[3])
                    / v107)
                    * (float)(*a3 * 0.5))
                    + (float)(*a3 * 0.5))
                    + *(float *)&dword_141D31E24)
                    - *(float *)&dword_141D31E24)
                    - *a4;
                    v109 = (float)((float)((float)((float)(a3[1] * 0.5)
                    - (float)((float)((float)((float)((float)((float)(*((float *)&v153 + 1) * a2[5])
                    + (float)(*(float *)&v153 * a2[4]))
                    + (float)(v154 * a2[6]))
                    + a2[7])
                    / v107)
                    * (float)(a3[1] * 0.5)))
                    + *(float *)&dword_141D31E20)
                    - *(float *)&dword_141D31E20)
                    - a4[1];
                    v110 = (float)(v109 * v109) + (float)(v108 * v108);
                    v111 = v110 < 0.0 ? sub_140298930(v103) : fsqrt(v110);
                    if ( v94 > v111 )
                    {
                        v94 = v111;
                        v95 = v105;
                        v96 = v104;
                        v97 = v106;
                    }
                }
            }
        }
        v9 = (__int64)v126;
        if ( v98 )
        {
            *(_DWORD *)v126 = v95;
            *(_DWORD *)(v9 + 4) = v96;
            *(float *)(v9 + 8) = v97;
            goto LABEL_66;
        }
        return 0;
    }
    if ( cfg_silentaim_target_part >= 2 && cfg_silentaim_target_part <= 7 )
    {
        v112 = *(_QWORD *)(qword_141D2F578 + 8LL * (cfg_silentaim_target_part - 2));
        v113 = sub_14029BDD0(v112);
        std_string_assign((unsigned __int64 *)&v148, v112, v113);
        LOBYTE(v112) = sub_14006C2C0(v8, (__int64 *)&v148, (__int64)a5);
        if ( !(_BYTE)v112 )
        return 0;
    }
LABEL_67:
    if ( cfg_silentaim_enable_prediction )
    {
        v91 = sub_1400A0EC0((__int64)v115, v8, v9);
        v92 = *(_DWORD *)(v91 + 8);
        *(_QWORD *)v9 = *(_QWORD *)v91;
        *(_DWORD *)(v9 + 8) = v92;
    }
    return 1;
}
