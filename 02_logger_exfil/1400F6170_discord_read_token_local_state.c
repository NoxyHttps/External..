/* discord_read_token_local_state @ 0x1400F6170  size 0x902 */
unsigned __int64 *__fastcall discord_read_token_local_state(unsigned __int64 *a1)
{
    unsigned __int64 v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    int v7;
    int v8;
    int v9;
    char ** v10;
    char * v11;
    __int64 v12;
    __int64 v13;
    char ** v14;
    unsigned __int64 v15;
    char * v16;
    __int64 v17;
    unsigned __int64 v18;
    char ** v19;
    char ** v20;
    char * v21;
    __int64 v22;
    unsigned __int64 v23;
    char ** v24;
    char * v25;
    __int64 v26;
    unsigned __int64 v27;
    unsigned __int64 v28;
    char ** v29;
    __int128 * v30;
    unsigned __int64 v31;
    char * v32;
    __int64 v33;
    __int64 v34;
    __int64 v35;
    __int128 * v36;
    const char * v37;
    __int128 * v38;
    _OWORD v39[2]; /* BYREF */
    __int64 v40; /* BYREF */
    __int16 v41;
    int v42;
    __int16 v43;
    unsigned __int64 * v44;
    _QWORD v45[5]; /* BYREF */
    char * v46[2]; /* BYREF */
    unsigned __int64 v47;
    unsigned __int64 v48;
    __int128 v49; /* BYREF */
    unsigned __int64 v50;
    unsigned __int64 v51;
    __int128 v52; /* BYREF */
    __int128 v53;
    int v54;
    _QWORD v55[2]; /* BYREF */
    _DWORD v56[32]; /* BYREF */
    __int64 v57;
    _QWORD v58[12]; /* BYREF */
    CHAR pszPath[272]; /* BYREF */
    v44 = a1;
    sub_14029B620(pszPath, 0, 260);
    if ( SHGetFolderPathA(nullptr, 28, nullptr, 0, pszPath) < 0 )
    {
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
    v3 = sub_14029BDD0(pszPath);
    std_string_assign((unsigned __int64 *)v39, (__int64)pszPath, v3);
    v4 = std_string_append(v39, (__int64)"\\Discord\\Local State", 0x14u);
    v52 = *(_OWORD *)v4;
    v53 = *(_OWORD *)(v4 + 16);
    *(_BYTE *)v4 = 0;
    *(_QWORD *)(v4 + 16) = 0;
    *(_QWORD *)(v4 + 24) = 15;
    sub_14029B620(v55, 0, 272);
    sub_1400C5860((__int64)v55, &v52, 32);
    if ( !v57 )
    {
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::ifstream::`vftable';
        *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 176;
        sub_1400C65D0((__int64)v56);
        *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::istream::`vftable';
        *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 24;
        v58[0] = &std::ios_base::`vftable';
        sub_14025FAA0(v58);
        return a1;
    }
    v5 = *(_QWORD *)((char *)&v56[14] + *(int *)(v55[0] + 4LL));
    v42 = *(_DWORD *)((char *)v39 + 10);
    v43 = HIWORD(v39[0]);
    *(_QWORD *)&v39[0] = v5;
    BYTE8(v39[0]) = v5 == 0;
    BYTE9(v39[0]) = 0;
    sub_1400DA2B0((__int64)v46, (__int64 *)v39, &v40);
    if ( !sub_1400C94B0((__int64)v56) )
    {
        v6 = *(int *)(v55[0] + 4LL);
        v7 = 6;
        if ( *(_QWORD *)((char *)&v56[14] + v6) )
        v7 = 2;
        v8 = *(_DWORD *)((char *)v56 + v6) | v7;
        *(_DWORD *)((char *)v56 + v6) = v8 & 0x17;
        v9 = *(_DWORD *)((char *)&v56[1] + v6) & v8;
        if ( (v9 & 0x17) != 0 )
        {
            if ( (v9 & 4) != 0 )
            {
                v37 = "ios_base::badbit set";
            }
            else
            {
                v37 = "ios_base::failbit set";
                if ( (v9 & 2) == 0 )
                v37 = "ios_base::eofbit set";
            }
            v38 = (__int128 *)sub_140087950((__int64)v39, 1);
            sub_140087B10(v45, (__int64)v37, v38);
            sub_140262EA0(v45, &_TI5_AVfailure_ios_base_std__);
            goto LABEL_60;
        }
    }
    v10 = v46;
    if ( v48 > 0xF )
    v10 = (char **)v46[0];
    if ( v47 >= 9 )
    {
        v11 = (char *)v10 + v47;
        v12 = sub_14025CBA0(v10, (char *)v10 + v47, "\"token\":\"", 9);
        if ( (char *)v12 != v11 )
        {
            v13 = v12 - (_QWORD)v10;
            if ( v13 != -1 )
            {
                v14 = v46;
                if ( v48 > 0xF )
                v14 = (char **)v46[0];
                if ( v47 )
                {
                    v15 = v13 + 9;
                    if ( v13 + 9 <= v47 - 1 )
                    {
                        v16 = (char *)v14 + v47;
                        v17 = sub_14025CBA0((char *)v14 + v15, (char *)v14 + v47, "\"", 1);
                        if ( (char *)v17 != v16 && v17 - (_QWORD)v14 != -1 )
                        {
                            *(_OWORD *)a1 = 0;
                            a1[2] = 0;
                            a1[3] = 0;
                            if ( v47 >= v15 )
                            {
                                v18 = v17 - (_QWORD)v14 - v15;
                                if ( v47 - v15 < v18 )
                                v18 = v47 - v15;
                                v19 = v46;
                                if ( v48 > 0xF )
                                v19 = (char **)v46[0];
                                std_string_assign(a1, (__int64)v19 + v15, v18);
                                *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::ifstream::`vftable';
                                *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 176;
                                sub_1400C65D0((__int64)v56);
                                *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::istream::`vftable';
                                *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 24;
                                v58[0] = &std::ios_base::`vftable';
                                sub_14025FAA0(v58);
                                return a1;
                            }
                        LABEL_60:
                            sub_140074340();
                        }
                    }
                }
            }
        }
    }
    v20 = v46;
    if ( v48 > 0xF )
    v20 = (char **)v46[0];
    if ( v47 < 7 )
    goto LABEL_54;
    v21 = (char *)v20 + v47;
    v22 = sub_14025CBA0(v20, (char *)v20 + v47, "mfa.VyQ", 7);
    if ( (char *)v22 == v21 )
    goto LABEL_54;
    v23 = v22 - (_QWORD)v20;
    if ( (unsigned __int64)(v22 - (_QWORD)v20 - 51) > 0xFFFFFFFFFFFFFFCBuLL )
    goto LABEL_54;
    v24 = v46;
    if ( v48 > 0xF )
    v24 = (char **)v46[0];
    if ( !v47
    || v23 > v47 - 1
    || (v25 = (char *)v24 + v47, v26 = sub_14025CBA0((char *)v24 + v23, (char *)v24 + v47, "\"", 1), (char *)v26 == v25)
    || v26 - (_QWORD)v24 == -1 )
    {
    LABEL_54:
        *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::ifstream::`vftable';
        *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 176;
        sub_1400C65D0((__int64)v56);
        *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::istream::`vftable';
        *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 24;
        v58[0] = &std::ios_base::`vftable';
        sub_14025FAA0(v58);
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
    v27 = v23 - 50;
    if ( v47 < v27 )
    sub_140074340();
    v28 = v26 - (_QWORD)v24 - v27;
    if ( v47 - v27 < v28 )
    v28 = v47 - v27;
    v29 = v46;
    if ( v48 > 0xF )
    v29 = (char **)v46[0];
    std_string_assign((unsigned __int64 *)&v49, (__int64)v29 + v27, v28);
    v30 = &v49;
    if ( v51 > 0xF )
    v30 = (__int128 *)v49;
    if ( !v50
    || (v31 = -1, v32 = (char *)v30 + v50, v33 = sub_14025C810(v30, (char *)v30 + v50, ":", 1), (char *)v33 == v32)
    || (v34 = v33 - (_QWORD)v30, v34 == -1) )
    {
        goto LABEL_54;
    }
    v35 = v34 + 2;
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
    if ( v50 < v34 + 2 )
    sub_140074340();
    if ( v50 - v35 != -1 )
    v31 = v50 - v35;
    v36 = &v49;
    if ( v51 > 0xF )
    v36 = (__int128 *)v49;
    std_string_assign(a1, (__int64)v36 + v35, v31);
    *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::ifstream::`vftable';
    *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 176;
    sub_1400C65D0((__int64)v56);
    *(_QWORD *)((char *)v55 + *(int *)(v55[0] + 4LL)) = &std::istream::`vftable';
    *(int *)((char *)&v54 + *(int *)(v55[0] + 4LL)) = *(_DWORD *)(v55[0] + 4LL) - 24;
    v58[0] = &std::ios_base::`vftable';
    sub_14025FAA0(v58);
    return a1;
}
