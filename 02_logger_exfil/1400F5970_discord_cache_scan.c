/* discord_cache_scan @ 0x1400F5970  size 0x7FD */
unsigned __int64 *__fastcall discord_cache_scan(unsigned __int64 *a1)
{
    unsigned __int64 v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    __int64 v7;
    __int128 * v8;
    const CHAR * v9;
    HANDLE FirstFileA;
    __int16 v11;
    int v12;
    __int16 v13;
    int v14;
    unsigned __int64 v15;
    __int64 v16;
    __int64 v17;
    __int128 * v18;
    __int128 * v19;
    __int64 v20;
    __int64 v21;
    __int64 v22;
    int v23;
    int v24;
    int v25;
    char ** v26;
    bool v27;
    int v28;
    char ** v29;
    const char * v30;
    __int128 * v31;
    __int64 v32; /* BYREF */
    bool v33;
    char v34;
    int v35;
    __int16 v36;
    unsigned __int64 * v37;
    __int64 v38; /* BYREF */
    __int16 v39;
    int v40;
    __int16 v41;
    __int128 v42; /* BYREF */
    __int128 v43;
    _OWORD v44[2]; /* BYREF */
    LPCSTR lpFileName[4]; /* BYREF */
    char * v46[4]; /* BYREF */
    _QWORD v47[5]; /* BYREF */
    __int128 v48; /* BYREF */
    unsigned __int64 v49;
    unsigned __int64 v50;
    __int128 v51; /* BYREF */
    __m128i si128;
    char * v53[2]; /* BYREF */
    unsigned __int64 v54;
    unsigned __int64 v55;
    __int128 v56; /* BYREF */
    __int128 v57;
    _QWORD v58[2]; /* BYREF */
    _DWORD v59[32]; /* BYREF */
    __int64 v60;
    _QWORD v61[12]; /* BYREF */
    char * v62[4]; /* BYREF */
    struct _WIN32_FIND_DATAA FindFileData; /* BYREF */
    CHAR pszPath[272]; /* BYREF */
    v37 = a1;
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
    std_string_assign((unsigned __int64 *)v44, (__int64)pszPath, v3);
    v4 = std_string_append(v44, (__int64)"\\Discord\\Cache", 0xEu);
    v42 = *(_OWORD *)v4;
    v43 = *(_OWORD *)(v4 + 16);
    v5 = v43;
    *(_BYTE *)v4 = 0;
    *(_QWORD *)(v4 + 16) = 0;
    *(_QWORD *)(v4 + 24) = 15;
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v5) < 2 )
    sub_14000D3C0();
    v8 = &v42;
    if ( *((_QWORD *)&v43 + 1) > 0xFu )
    v8 = (__int128 *)v42;
    sub_1400BB420((unsigned __int64)lpFileName, v6, v7, (__int64)v8, v5, (__int64)"\\*", 2);
    v9 = (const CHAR *)lpFileName;
    if ( lpFileName[3] > (LPCSTR)0xF )
    v9 = lpFileName[0];
    FirstFileA = FindFirstFileA(v9, &FindFileData);
    if ( FirstFileA == (HANDLE)-1LL )
    {
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
    si128 = 0;
    std_string_assign((unsigned __int64 *)&v51, (__int64)&unk_141B2DF68, 3u);
    v11 = v36;
    v12 = v35;
    v13 = v36;
    v14 = v35;
    while ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
    LABEL_36:
        if ( !FindNextFileA(FirstFileA, &FindFileData) )
        goto LABEL_37;
    }
    v15 = sub_14029BDD0(FindFileData.cFileName);
    std_string_assign((unsigned __int64 *)&v48, (__int64)FindFileData.cFileName, v15);
    if ( (_QWORD)v43 == 0x7FFFFFFFFFFFFFFFLL )
    sub_14000D3C0();
    v18 = &v42;
    if ( *((_QWORD *)&v43 + 1) > 0xFu )
    v18 = (__int128 *)v42;
    sub_1400BB420((unsigned __int64)v46, v16, v17, (__int64)v18, v43, (__int64)"\\", 1);
    v19 = &v48;
    if ( v50 > 0xF )
    v19 = (__int128 *)v48;
    v20 = std_string_append(v46, (__int64)v19, v49);
    v56 = *(_OWORD *)v20;
    v57 = *(_OWORD *)(v20 + 16);
    *(_BYTE *)v20 = 0;
    *(_QWORD *)(v20 + 16) = 0;
    *(_QWORD *)(v20 + 24) = 15;
    sub_14029B620(v58, 0, 272);
    sub_1400C5860((__int64)v58, &v56, 32);
    if ( !v60 )
    {
        *(_QWORD *)((char *)v58 + *(int *)(v58[0] + 4LL)) = &std::ifstream::`vftable';
        *(_DWORD *)((char *)&v57 + *(int *)(v58[0] + 4LL) + 12) = *(_DWORD *)(v58[0] + 4LL) - 176;
        sub_1400C65D0((__int64)v59);
        *(_QWORD *)((char *)v58 + *(int *)(v58[0] + 4LL)) = &std::istream::`vftable';
        *(_DWORD *)((char *)&v57 + *(int *)(v58[0] + 4LL) + 12) = *(_DWORD *)(v58[0] + 4LL) - 24;
        v61[0] = &std::ios_base::`vftable';
        sub_14025FAA0(v61);
    LABEL_35:
        goto LABEL_36;
    }
    v21 = *(_QWORD *)((char *)&v59[14] + *(int *)(v58[0] + 4LL));
    v40 = v12;
    v41 = v11;
    v32 = v21;
    v33 = v21 == 0;
    v35 = v14;
    v36 = v13;
    sub_1400DA2B0((__int64)v62, &v32, &v38);
    if ( !sub_1400C94B0((__int64)v59) )
    {
        v22 = *(int *)(v58[0] + 4LL);
        v23 = 6;
        if ( *(_QWORD *)((char *)&v59[14] + v22) )
        v23 = 2;
        v24 = *(_DWORD *)((char *)v59 + v22) | v23;
        *(_DWORD *)((char *)v59 + v22) = v24 & 0x17;
        v25 = *(_DWORD *)((char *)&v59[1] + v22) & v24;
        if ( (v25 & 0x17) != 0 )
        {
            if ( (v25 & 4) != 0 )
            {
                v30 = "ios_base::badbit set";
            }
            else
            {
                v30 = "ios_base::failbit set";
                if ( (v25 & 2) == 0 )
                v30 = "ios_base::eofbit set";
            }
            v31 = (__int128 *)sub_140087950((__int64)&v32, 1);
            sub_140087B10(v47, (__int64)v30, v31);
            sub_140262EA0(v47, &_TI5_AVfailure_ios_base_std__);
            JUMPOUT(0x1400F616BLL);
        }
    }
    sub_1400F7610(v53, v62);
    v26 = v53;
    if ( v55 > 0xF )
    v26 = (char **)v53[0];
    if ( v54 == 3 )
    {
        v28 = *(unsigned __int16 *)v26 - 12110;
        if ( *(_WORD *)v26 == 12110 )
        v28 = *((unsigned __int8 *)v26 + 2) - 65;
        v27 = v28 == 0;
    }
    else
    {
        v27 = v54 == 0;
    }
    if ( v27 )
    {
        *(_QWORD *)((char *)v58 + *(int *)(v58[0] + 4LL)) = &std::ifstream::`vftable';
        *(_DWORD *)((char *)&v57 + *(int *)(v58[0] + 4LL) + 12) = *(_DWORD *)(v58[0] + 4LL) - 176;
        sub_1400C65D0((__int64)v59);
        *(_QWORD *)((char *)v58 + *(int *)(v58[0] + 4LL)) = &std::istream::`vftable';
        *(_DWORD *)((char *)&v57 + *(int *)(v58[0] + 4LL) + 12) = *(_DWORD *)(v58[0] + 4LL) - 24;
        v61[0] = &std::ios_base::`vftable';
        sub_14025FAA0(v61);
        goto LABEL_35;
    }
    v29 = v53;
    if ( v55 > 0xF )
    v29 = (char **)v53[0];
    sub_140017C10((unsigned __int64 *)&v51, (__int64)v29, v54);
    *(_QWORD *)((char *)v58 + *(int *)(v58[0] + 4LL)) = &std::ifstream::`vftable';
    *(_DWORD *)((char *)&v57 + *(int *)(v58[0] + 4LL) + 12) = *(_DWORD *)(v58[0] + 4LL) - 176;
    sub_1400C65D0((__int64)v59);
    *(_QWORD *)((char *)v58 + *(int *)(v58[0] + 4LL)) = &std::istream::`vftable';
    *(_DWORD *)((char *)&v57 + *(int *)(v58[0] + 4LL) + 12) = *(_DWORD *)(v58[0] + 4LL) - 24;
    v61[0] = &std::ios_base::`vftable';
    sub_14025FAA0(v61);
LABEL_37:
    FindClose(FirstFileA);
    *(_OWORD *)a1 = v51;
    *((__m128i *)a1 + 1) = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_141B3BED0);
    return a1;
}
