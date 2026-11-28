/* discord_read_username_local_state @ 0x1400F5070  size 0x8FF */
unsigned __int64 *__fastcall discord_read_username_local_state(unsigned __int64 *a1)
{
    unsigned __int64 v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    int v7;
    int v8;
    int v9;
    __int64 v10;
    unsigned __int64 v11;
    _QWORD * v12;
    _QWORD * i;
    _QWORD * v14;
    unsigned __int64 v15;
    _QWORD * v16;
    char ** v17;
    __int64 v18;
    char * v19;
    __int64 v20;
    char ** v21;
    unsigned __int64 v22;
    char * v23;
    __int64 v24;
    unsigned __int64 v25;
    unsigned __int64 v26;
    char ** v27;
    const char * v28;
    __int128 * v29;
    LPSTR pszPath; // [rsp+20h] [rbp-3D8h]
    __int128 * v31; /* BYREF */
    __int16 v32;
    int v33;
    __int16 v34;
    unsigned __int64 * v35;
    _OWORD v36[2]; /* BYREF */
    _OWORD v37[2]; /* BYREF */
    _OWORD v38[2]; /* BYREF */
    _OWORD v39[2]; /* BYREF */
    _OWORD v40[2]; /* BYREF */
    _QWORD v41[6]; /* BYREF */
    __int128 v42; /* BYREF */
    __m128i si128;
    __int128 v44; /* BYREF */
    unsigned __int64 v45;
    char * v46[2]; /* BYREF */
    unsigned __int64 v47;
    unsigned __int64 v48;
    __int128 v49; /* BYREF */
    __int128 v50;
    int v51;
    _QWORD v52[2]; /* BYREF */
    _DWORD v53[32]; /* BYREF */
    __int64 v54;
    _QWORD v55[12]; /* BYREF */
    CHAR v56[272]; /* BYREF */
    v35 = a1;
    sub_14029B620(v56, 0, 260);
    if ( SHGetFolderPathA(nullptr, 28, nullptr, 0, v56) < 0 )
    {
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
    si128 = 0;
    v3 = sub_14029BDD0(v56);
    std_string_assign((unsigned __int64 *)&v42, (__int64)v56, v3);
    v4 = std_string_append(&v42, (__int64)"\\Discord\\Local State", 0x14u);
    v49 = *(_OWORD *)v4;
    v50 = *(_OWORD *)(v4 + 16);
    *(_BYTE *)v4 = 0;
    *(_QWORD *)(v4 + 16) = 0;
    *(_QWORD *)(v4 + 24) = 15;
    sub_14029B620(v52, 0, 272);
    sub_1400C5860((__int64)v52, &v49, 32);
    if ( !v54 )
    {
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        *(_QWORD *)((char *)v52 + *(int *)(v52[0] + 4LL)) = &std::ifstream::`vftable';
        *(int *)((char *)&v51 + *(int *)(v52[0] + 4LL)) = *(_DWORD *)(v52[0] + 4LL) - 176;
        sub_1400C65D0((__int64)v53);
        *(_QWORD *)((char *)v52 + *(int *)(v52[0] + 4LL)) = &std::istream::`vftable';
        *(int *)((char *)&v51 + *(int *)(v52[0] + 4LL)) = *(_DWORD *)(v52[0] + 4LL) - 24;
        v55[0] = &std::ios_base::`vftable';
        sub_14025FAA0(v55);
        return a1;
    }
    v5 = *(_QWORD *)((char *)&v53[14] + *(int *)(v52[0] + 4LL));
    v33 = *(_DWORD *)((char *)&v42 + 10);
    v34 = HIWORD(v42);
    *(_QWORD *)&v42 = v5;
    BYTE8(v42) = v5 == 0;
    BYTE9(v42) = 0;
    sub_1400DA2B0((__int64)v46, (__int64 *)&v42, (__int64 *)&v31);
    if ( !sub_1400C94B0((__int64)v53) )
    {
        v6 = *(int *)(v52[0] + 4LL);
        v7 = 6;
        if ( *(_QWORD *)((char *)&v53[14] + v6) )
        v7 = 2;
        v8 = *(_DWORD *)((char *)v53 + v6) | v7;
        *(_DWORD *)((char *)v53 + v6) = v8 & 0x17;
        v9 = *(_DWORD *)((char *)&v53[1] + v6) & v8;
        if ( (v9 & 0x17) != 0 )
        {
            if ( (v9 & 4) != 0 )
            {
                v28 = "ios_base::badbit set";
            }
            else
            {
                v28 = "ios_base::failbit set";
                if ( (v9 & 2) == 0 )
                v28 = "ios_base::eofbit set";
            }
            v29 = (__int128 *)sub_140087950((__int64)&v42, 1);
            sub_140087B10(v41, (__int64)v28, v29);
            sub_140262EA0(v41, &_TI5_AVfailure_ios_base_std__);
        LABEL_47:
            sub_140074340();
        }
    }
    std_string_assign((unsigned __int64 *)v36, (__int64)"\"username\":\"", 0xCu);
    std_string_assign((unsigned __int64 *)v37, (__int64)"\"user\":{\"username\":\"", 0x14u);
        std_string_assign((unsigned __int64 *)v38, (__int64)"\"globalName\":\"", 0xEu);
        std_string_assign((unsigned __int64 *)v39, (__int64)"\"tag\":\"", 7u);
        std_string_assign((unsigned __int64 *)v40, (__int64)"\"display_name\":\"", 0x10u);
        v11 = sub_140018B60(v10, 5u);
        *(_QWORD *)&v44 = v11;
        *((_QWORD *)&v44 + 1) = v11;
        v45 = v11 + 160;
        v31 = &v44;
        v12 = v36;
        *(_QWORD *)&v42 = v11;
        *((_QWORD *)&v42 + 1) = v11;
        si128.m128i_i64[0] = (__int64)&v44;
        while ( v12 != v41 )
        {
            sub_140069CC0(v11, (__int64)v12);
            v11 += 32LL;
            *((_QWORD *)&v42 + 1) = v11;
            v12 += 4;
        }
        *((_QWORD *)&v44 + 1) = v11;
        sub_140260430(v36, 32, 5, j_std_string_dtor, pszPath);
        v14 = *((_QWORD **)&v44 + 1);
        for ( i = (_QWORD *)v44; i != v14; i += 4 )
        {
            v15 = i[2];
            if ( i[3] <= 0xFu )
            v16 = i;
            else
            v16 = (_QWORD *)*i;
            v17 = v46;
            if ( v48 > 0xF )
            v17 = (char **)v46[0];
            if ( v15 <= v47 )
            {
                if ( v15 )
                {
                    v19 = (char *)v17 + v47;
                    v20 = sub_14025CBA0(v17, (char *)v17 + v47, v16, v15);
                    if ( (char *)v20 == v19 )
                    continue;
                    v18 = v20 - (_QWORD)v17;
                    if ( v20 - (_QWORD)v17 == -1 )
                    continue;
                }
                else
                {
                }
                v21 = v46;
                if ( v48 > 0xF )
                v21 = (char **)v46[0];
                if ( v47 )
                {
                    v22 = v18 + i[2];
                    if ( v22 <= v47 - 1 )
                    {
                        v23 = (char *)v21 + v47;
                        v24 = sub_14025CBA0((char *)v21 + v22, (char *)v21 + v47, "\"", 1);
                        if ( (char *)v24 != v23 )
                        {
                            v25 = v24 - (_QWORD)v21;
                            if ( v24 - (_QWORD)v21 != -1 && v25 > v22 )
                            {
                                v26 = v25 - v22;
                                if ( v26 < 0x64 )
                                {
                                    si128 = 0;
                                    if ( v47 < v22 )
                                    goto LABEL_47;
                                    if ( v47 - v22 < v26 )
                                    v26 = v47 - v22;
                                    v27 = v46;
                                    if ( v48 > 0xF )
                                    v27 = (char **)v46[0];
                                    std_string_assign((unsigned __int64 *)&v42, (__int64)v27 + v22, v26);
                                    if ( (unsigned __int8)sub_1400F7BF0(&v42) )
                                    {
                                        *(_OWORD *)a1 = v42;
                                        *((__m128i *)a1 + 1) = si128;
                                        si128 = _mm_load_si128((const __m128i *)&xmmword_141B3BED0);
                                        sub_1400188A0((__int64)&v44);
                                        *(_QWORD *)((char *)v52 + *(int *)(v52[0] + 4LL)) = &std::ifstream::`vftable';
                                        *(int *)((char *)&v51 + *(int *)(v52[0] + 4LL)) = *(_DWORD *)(v52[0] + 4LL) - 176;
                                        sub_1400C65D0((__int64)v53);
                                        *(_QWORD *)((char *)v52 + *(int *)(v52[0] + 4LL)) = &std::istream::`vftable';
                                        *(int *)((char *)&v51 + *(int *)(v52[0] + 4LL)) = *(_DWORD *)(v52[0] + 4LL) - 24;
                                        v55[0] = &std::ios_base::`vftable';
                                        sub_14025FAA0(v55);
                                        return a1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_1400188A0((__int64)&v44);
        *(_QWORD *)((char *)v52 + *(int *)(v52[0] + 4LL)) = &std::ifstream::`vftable';
        *(int *)((char *)&v51 + *(int *)(v52[0] + 4LL)) = *(_DWORD *)(v52[0] + 4LL) - 176;
        sub_1400C65D0((__int64)v53);
        *(_QWORD *)((char *)v52 + *(int *)(v52[0] + 4LL)) = &std::istream::`vftable';
        *(int *)((char *)&v51 + *(int *)(v52[0] + 4LL)) = *(_DWORD *)(v52[0] + 4LL) - 24;
        v55[0] = &std::ios_base::`vftable';
        sub_14025FAA0(v55);
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
