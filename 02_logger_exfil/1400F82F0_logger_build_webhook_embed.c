/* logger_build_webhook_embed @ 0x1400F82F0  size 0x876 */
unsigned __int64 *__fastcall logger_build_webhook_embed(
unsigned __int64 *a1,
__int64 a2,
__int64 a3,
__int64 a4,
__int64 a5,
__int64 a6,
__int64 a7)
{
    __int64 * v11;
    __int64 * v12;
    __int64 * v13;
    __int64 * v14;
    __int64 * v15;
    __int64 * v16;
    __int64 * v17;
    __int64 * v18;
    __int64 v19;
    unsigned __int8 * v20;
    __int64 * v21;
    __int64 * v22;
    __int64 * v23;
    __int64 * v24;
    __int64 * v25;
    __int64 * v26;
    __int64 * v27;
    __int64 v28;
    unsigned __int8 * v29;
    __int64 * v30;
    __int64 * v31;
    __int64 * v32;
    __int64 * v33;
    __int64 * v34;
    __int64 * v35;
    __int64 * v36;
    __int64 v37;
    unsigned __int8 * v38;
    __int64 * v39;
    __int64 * v40;
    __int64 * v41;
    __int64 * v42;
    __int64 * v43;
    __int64 * v44;
    __int64 * v45;
    __int64 v46;
    unsigned __int8 * v47;
    __int64 * v48;
    __int64 * v49;
    __int64 * v50;
    __int64 * v51;
    __int64 * v52;
    __int64 * v53;
    __int64 * v54;
    __int64 v55;
    unsigned __int8 * v56;
    __int64 * v57;
    __int64 * v58;
    __int64 * v59;
    __int64 * v60;
    __int64 * v61;
    __int64 * v62;
    __int64 * v63;
    __int64 v64;
    unsigned __int8 * v65;
    __int64 * v66;
    __int64 * v67;
    __int64 * v68;
    __int64 * v69;
    __int64 * v70;
    __int64 * v71;
    __int64 * v72;
    __int64 v73;
    unsigned __int8 * v74;
    __int64 * v75;
    __int64 * v76;
    __int64 * v77;
    __int64 * v78;
    __int64 * v79;
    __int64 * v80;
    __int64 * v81;
    __int64 v82;
    unsigned __int8 * v83;
    __int64 * v84;
    __int64 * v85;
    __int64 * v86;
    __int64 * v87;
    __int64 * v88;
    __int64 * v89;
    __int64 * v90;
    unsigned __int8 * v91;
    __int64 * v92;
    __int64 * v93;
    __int64 * v94;
    __int64 * v95;
    __int64 * v96;
    __int64 * v97;
    __int64 * v98;
    __int64 v99;
    unsigned __int8 * v100;
    __int64 * v101;
    __int64 * v102;
    __int64 * v103;
    __int64 * v104;
    __int64 * v105;
    __int64 * v106;
    __int64 * v107;
    unsigned __int64 v108;
    __int64 * v109;
    __int64 v110;
    unsigned __int64 v111;
    char * v113[4]; /* BYREF */
    char * v114[4]; /* BYREF */
    char * v115[4]; /* BYREF */
    char * v116[4]; /* BYREF */
    char * v117[4]; /* BYREF */
    char * v118[4]; /* BYREF */
    char * v119[4]; /* BYREF */
    char * v120[4]; /* BYREF */
    char * v121[5]; /* BYREF */
    _QWORD v122[2]; /* BYREF */
    __int64 v123; /* BYREF */
    _BYTE v124[24]; /* BYREF */
    __int64 * v125;
    __int64 * v126;
    _QWORD * v127;
    unsigned __int64 * v128;
    int * v129;
    unsigned __int64 v130;
    int v131;
    void ** v132; /* BYREF */
    char * v133[4]; /* BYREF */
    char * v134[4]; /* BYREF */
    char * v135[4]; /* BYREF */
    char * v136[4]; /* BYREF */
    sub_1400F20C0((unsigned __int64 *)v136);
    sub_1400F2E30((unsigned __int64 *)v135);
    sub_1400F2BE0((unsigned __int64 *)v134);
    sub_1400F3520((unsigned __int64 *)v133);
    sub_14029B620(v122, 0, 248);
    sub_1401108E0(v122);
    v11 = sub_140087C00(&v123, (__int64)"{");
        v12 = sub_140087C00(v11, (__int64)"\"embeds\": [{");
            v13 = sub_140087C00(v12, (__int64)&unk_141B37330);
            v14 = sub_140087C00(v13, (__int64)"\"color\": 3447003,");
            v15 = sub_140087C00(v14, (__int64)"\"fields\": [");
            v16 = sub_140087C00(v15, (__int64)"{");
                v17 = sub_140087C00(v16, (__int64)"\"name\": \"KeyAuth Username\",");
                v18 = sub_140087C00(v17, (__int64)"\"value\": \"");
                v19 = sub_1400F8B70(v121, a2);
                if ( *(_QWORD *)(v19 + 24) <= 0xFu )
                v20 = (unsigned __int8 *)v19;
                else
                v20 = *(unsigned __int8 **)v19;
                v21 = sub_1400DB050(v18, v20, *(_QWORD *)(v19 + 16));
                v22 = sub_140087C00(v21, (__int64)"\",");
                v23 = sub_140087C00(v22, (__int64)"\"inline\": true");
                v24 = sub_140087C00(v23, (__int64)&unk_141B3717C);
                v25 = sub_140087C00(v24, (__int64)"{");
                    v26 = sub_140087C00(v25, (__int64)"\"name\": \"Roblox Username\",");
                    v27 = sub_140087C00(v26, (__int64)"\"value\": \"");
                    v28 = sub_1400F8B70(v120, a3);
                    if ( *(_QWORD *)(v28 + 24) <= 0xFu )
                    v29 = (unsigned __int8 *)v28;
                    else
                    v29 = *(unsigned __int8 **)v28;
                    v30 = sub_1400DB050(v27, v29, *(_QWORD *)(v28 + 16));
                    v31 = sub_140087C00(v30, (__int64)"\",");
                    v32 = sub_140087C00(v31, (__int64)"\"inline\": true");
                    v33 = sub_140087C00(v32, (__int64)&unk_141B3717C);
                    v34 = sub_140087C00(v33, (__int64)"{");
                        v35 = sub_140087C00(v34, (__int64)"\"name\": \"HWID (Primary)\",");
                        v36 = sub_140087C00(v35, (__int64)"\"value\": \"```");
                        v37 = sub_1400F8B70(v119, a4);
                        if ( *(_QWORD *)(v37 + 24) <= 0xFu )
                        v38 = (unsigned __int8 *)v37;
                        else
                        v38 = *(unsigned __int8 **)v37;
                        v39 = sub_1400DB050(v36, v38, *(_QWORD *)(v37 + 16));
                        v40 = sub_140087C00(v39, (__int64)"```\",");
                        v41 = sub_140087C00(v40, (__int64)"\"inline\": false");
                        v42 = sub_140087C00(v41, (__int64)&unk_141B3717C);
                        v43 = sub_140087C00(v42, (__int64)"{");
                            v44 = sub_140087C00(v43, (__int64)"\"name\": \"HWID Extended\",");
                            v45 = sub_140087C00(v44, (__int64)"\"value\": \"```");
                            v46 = sub_1400F8B70(v118, v136);
                            if ( *(_QWORD *)(v46 + 24) <= 0xFu )
                            v47 = (unsigned __int8 *)v46;
                            else
                            v47 = *(unsigned __int8 **)v46;
                            v48 = sub_1400DB050(v45, v47, *(_QWORD *)(v46 + 16));
                            v49 = sub_140087C00(v48, (__int64)"```\",");
                            v50 = sub_140087C00(v49, (__int64)"\"inline\": false");
                            v51 = sub_140087C00(v50, (__int64)&unk_141B3717C);
                            v52 = sub_140087C00(v51, (__int64)"{");
                                v53 = sub_140087C00(v52, (__int64)"\"name\": \"System UUID\",");
                                v54 = sub_140087C00(v53, (__int64)"\"value\": \"");
                                v55 = sub_1400F8B70(v117, v133);
                                if ( *(_QWORD *)(v55 + 24) <= 0xFu )
                                v56 = (unsigned __int8 *)v55;
                                else
                                v56 = *(unsigned __int8 **)v55;
                                v57 = sub_1400DB050(v54, v56, *(_QWORD *)(v55 + 16));
                                v58 = sub_140087C00(v57, (__int64)"\",");
                                v59 = sub_140087C00(v58, (__int64)"\"inline\": true");
                                v60 = sub_140087C00(v59, (__int64)&unk_141B3717C);
                                v61 = sub_140087C00(v60, (__int64)"{");
                                    v62 = sub_140087C00(v61, (__int64)"\"name\": \"GPU Model\",");
                                    v63 = sub_140087C00(v62, (__int64)"\"value\": \"");
                                    v64 = sub_1400F8B70(v116, v135);
                                    if ( *(_QWORD *)(v64 + 24) <= 0xFu )
                                    v65 = (unsigned __int8 *)v64;
                                    else
                                    v65 = *(unsigned __int8 **)v64;
                                    v66 = sub_1400DB050(v63, v65, *(_QWORD *)(v64 + 16));
                                    v67 = sub_140087C00(v66, (__int64)"\",");
                                    v68 = sub_140087C00(v67, (__int64)"\"inline\": true");
                                    v69 = sub_140087C00(v68, (__int64)&unk_141B3717C);
                                    v70 = sub_140087C00(v69, (__int64)"{");
                                        v71 = sub_140087C00(v70, (__int64)"\"name\": \"RAM Size\",");
                                        v72 = sub_140087C00(v71, (__int64)"\"value\": \"");
                                        v73 = sub_1400F8B70(v115, v134);
                                        if ( *(_QWORD *)(v73 + 24) <= 0xFu )
                                        v74 = (unsigned __int8 *)v73;
                                        else
                                        v74 = *(unsigned __int8 **)v73;
                                        v75 = sub_1400DB050(v72, v74, *(_QWORD *)(v73 + 16));
                                        v76 = sub_140087C00(v75, (__int64)"\",");
                                        v77 = sub_140087C00(v76, (__int64)"\"inline\": true");
                                        v78 = sub_140087C00(v77, (__int64)&unk_141B3717C);
                                        v79 = sub_140087C00(v78, (__int64)"{");
                                            v80 = sub_140087C00(v79, (__int64)"\"name\": \"IP Address\",");
                                            v81 = sub_140087C00(v80, (__int64)"\"value\": \"");
                                            v82 = sub_1400F8B70(v114, a7);
                                            if ( *(_QWORD *)(v82 + 24) <= 0xFu )
                                            v83 = (unsigned __int8 *)v82;
                                            else
                                            v83 = *(unsigned __int8 **)v82;
                                            v84 = sub_1400DB050(v81, v83, *(_QWORD *)(v82 + 16));
                                            v85 = sub_140087C00(v84, (__int64)"\",");
                                            v86 = sub_140087C00(v85, (__int64)"\"inline\": true");
                                            v87 = sub_140087C00(v86, (__int64)&unk_141B3717C);
                                            v88 = sub_140087C00(v87, (__int64)"{");
                                                v89 = sub_140087C00(v88, (__int64)"\"name\": \"Date & Time\",");
                                                v90 = sub_140087C00(v89, (__int64)"\"value\": \"");
                                                if ( *(_QWORD *)(a5 + 24) <= 0xFu )
                                                v91 = (unsigned __int8 *)a5;
                                                else
                                                v91 = *(unsigned __int8 **)a5;
                                                v92 = sub_1400DB050(v90, v91, *(_QWORD *)(a5 + 16));
                                                v93 = sub_140087C00(v92, (__int64)"\",");
                                                v94 = sub_140087C00(v93, (__int64)"\"inline\": true");
                                                v95 = sub_140087C00(v94, (__int64)&unk_141B3717C);
                                                v96 = sub_140087C00(v95, (__int64)"{");
                                                    v97 = sub_140087C00(v96, (__int64)"\"name\": \"Discord Username\",");
                                                    v98 = sub_140087C00(v97, (__int64)"\"value\": \"");
                                                    v99 = sub_1400F8B70(v113, a6);
                                                    if ( *(_QWORD *)(v99 + 24) <= 0xFu )
                                                    v100 = (unsigned __int8 *)v99;
                                                    else
                                                    v100 = *(unsigned __int8 **)v99;
                                                    v101 = sub_1400DB050(v98, v100, *(_QWORD *)(v99 + 16));
                                                    v102 = sub_140087C00(v101, (__int64)"\",");
                                                    v103 = sub_140087C00(v102, (__int64)"\"inline\": true");
                                                    v104 = sub_140087C00(v103, (__int64)"}");
                                                v105 = sub_140087C00(v104, (__int64)"],");
                                                v106 = sub_140087C00(v105, (__int64)"\"footer\": {\"text\": \"Crime Client Logger\"}");
                                                v107 = sub_140087C00(v106, (__int64)"}]");
                                            sub_140087C00(v107, (__int64)"}");
                                        *(_OWORD *)a1 = 0;
                                        a1[2] = 0;
                                        a1[3] = 15;
                                        *(_BYTE *)a1 = 0;
                                        if ( (v131 & 0x22) == 2 || (v108 = *v128) == 0 )
                                        {
                                            if ( (v131 & 4) != 0 || !*v127 )
                                            goto LABEL_41;
                                            v109 = v125;
                                            v110 = *v125;
                                            v111 = *v127 + *v129 - *v125;
                                        }
                                        else
                                        {
                                            v109 = v126;
                                            v110 = *v126;
                                            if ( v108 < v130 )
                                            v108 = v130;
                                            v111 = v108 - v110;
                                        }
                                        if ( v110 )
                                        sub_140017C10(a1, *v109, v111);
                                    LABEL_41:
                                        *(_QWORD *)((char *)v122 + *(int *)(v122[0] + 4LL)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
                                        *(_DWORD *)((char *)&v121[4] + *(int *)(v122[0] + 4LL) + 4) = *(_DWORD *)(v122[0] + 4LL) - 152;
                                        sub_1400C6DD0((__int64)v124);
                                        *(_QWORD *)((char *)v122 + *(int *)(v122[0] + 4LL)) = &std::iostream::`vftable';
                                        *(_DWORD *)((char *)&v121[4] + *(int *)(v122[0] + 4LL) + 4) = *(_DWORD *)(v122[0] + 4LL) - 32;
                                        *(_QWORD *)&v124[*(int *)(v123 + 4) - 8] = &std::ostream::`vftable';
                                        *(_DWORD *)((char *)&v122[1] + *(int *)(v123 + 4) + 4) = *(_DWORD *)(v123 + 4) - 16;
                                        *(_QWORD *)((char *)v122 + *(int *)(v122[0] + 4LL)) = &std::istream::`vftable';
                                        *(_DWORD *)((char *)&v121[4] + *(int *)(v122[0] + 4LL) + 4) = *(_DWORD *)(v122[0] + 4LL) - 24;
                                        v132 = &std::ios_base::`vftable';
                                        sub_14025FAA0(&v132);
                                        return a1;
                                    }
