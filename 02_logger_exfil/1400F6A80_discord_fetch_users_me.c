/* discord_fetch_users_me @ 0x1400F6A80  size 0x847 */
__int64 __fastcall discord_fetch_users_me(__int64 a1, _QWORD *a2)
{
    void * v4;
    void * v5;
    void * v7;
    void * v8;
    __int64 v9;
    __int64 v10;
    void * v11;
    __int64 v12;
    __int64 v13;
    const CHAR * v14;
    unsigned __int64 v15;
    __int64 v16;
    unsigned __int64 v17;
    __int128 * v18;
    unsigned __int128 v19;
    unsigned __int64 v20;
    __int64 v21;
    __int128 * v22;
    char * v23;
    __int64 v24;
    __int64 v25;
    unsigned __int64 v26;
    __int128 * v27;
    char * v28;
    __int64 v29;
    unsigned __int64 v30;
    __int128 * v31;
    char * v32;
    __int64 v33;
    unsigned __int64 v34;
    __int128 * v35;
    __int64 i;
    __int128 * v37;
    __int64 v38;
    __int128 * v39;
    DWORD dwFlags[2];
    void * v41;
    void * hInternet;
    unsigned __int64 v43;
    _OWORD v44[2]; /* BYREF */
    _OWORD v45[2]; /* BYREF */
    _OWORD v46[2]; /* BYREF */
    __int128 v47; /* BYREF */
    __int128 v48;
    __int128 v49; /* BYREF */
    unsigned __int64 v50;
    unsigned __int64 v51;
    unsigned __int128 v52; /* BYREF */
    unsigned __int64 v53;
    DWORD dwNumberOfBytesRead; /* BYREF */
    LPCSTR lpszHeaders[2]; /* BYREF */
    DWORD dwHeadersLength[4];
    _BYTE Buffer[4096]; /* BYREF */
    v4 = InternetOpenA("Discord Logger", 1u, nullptr, nullptr, 0);
    v5 = v4;
    if ( v4 )
    {
        v7 = InternetConnectA(v4, "discord.com", 0x1BBu, nullptr, nullptr, 3u, 0, 0);
        v8 = v7;
        v41 = v7;
        if ( v7 )
        {
            v11 = HttpOpenRequestA(v7, "GET", "/api/v10/users/@me", "HTTP/1.1", nullptr, nullptr, 0x84800000, 0);
            hInternet = v11;
            if ( v11 )
            {
                v12 = a2[2];
                if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v12) < 0xF )
                sub_14000D3C0();
                if ( a2[3] > 0xFu )
                a2 = (_QWORD *)*a2;
                sub_1400BB420((unsigned __int64)&v47, v9, v10, (__int64)"Authorization: ", 15, (__int64)a2, v12);
                v13 = std_string_append(&v47, (__int64)"\r\n", 2u);
                *(_OWORD *)lpszHeaders = 0;
                *(_OWORD *)dwHeadersLength = 0;
                *(_OWORD *)lpszHeaders = *(_OWORD *)v13;
                *(_OWORD *)dwHeadersLength = *(_OWORD *)(v13 + 16);
                *(_BYTE *)v13 = 0;
                *(_QWORD *)(v13 + 16) = 0;
                *(_QWORD *)(v13 + 24) = 15;
                v14 = (const CHAR *)lpszHeaders;
                if ( *(_QWORD *)&dwHeadersLength[2] > 0xFu )
                v14 = lpszHeaders[0];
                HttpAddRequestHeadersA(v11, v14, dwHeadersLength[0], 0x20000000u);
                HttpAddRequestHeadersA(v11, "Content-Type: application/json\r\n", 0x1Bu, 0x20000000u);
                if ( HttpSendRequestA(v11, nullptr, 0, nullptr, 0) )
                {
                    sub_14029B620(Buffer, 0, 4096);
                    dwNumberOfBytesRead = 0;
                    if ( InternetReadFile(v11, Buffer, 0xFFFu, &dwNumberOfBytesRead) )
                    {
                        v15 = sub_14029BDD0(Buffer);
                        std_string_assign((unsigned __int64 *)&v49, (__int64)Buffer, v15);
                        std_string_assign((unsigned __int64 *)v44, (__int64)"\"username\":\"", 0xCu);
                        std_string_assign((unsigned __int64 *)v45, (__int64)"username\":\"", 0xBu);
                        std_string_assign((unsigned __int64 *)v46, (__int64)"\"globalName\":\"", 0xEu);
                        v17 = sub_140018B60(v16, 3u);
                        *(_QWORD *)&v52 = v17;
                        *((_QWORD *)&v52 + 1) = v17;
                        v53 = v17 + 96;
                        v18 = v44;
                        *(_QWORD *)&v47 = v17;
                        *((_QWORD *)&v47 + 1) = v17;
                        *(_QWORD *)&v48 = &v52;
                        while ( v18 != &v47 )
                        {
                            sub_140069CC0(v17, (__int64)v18);
                            v17 += 32LL;
                            *((_QWORD *)&v47 + 1) = v17;
                            v18 += 2;
                        }
                        *((_QWORD *)&v52 + 1) = v17;
                        sub_140260430(v44, 32, 3, j_std_string_dtor, *(_QWORD *)dwFlags);
                        v19 = v52;
                        v43 = *((_QWORD *)&v52 + 1);
                        while ( (_QWORD)v19 != *((_QWORD *)&v19 + 1) )
                        {
                            v20 = *(_QWORD *)(v19 + 16);
                            if ( *(_QWORD *)(v19 + 24) <= 0xFu )
                            v21 = v19;
                            else
                            v21 = *(_QWORD *)v19;
                            v22 = &v49;
                            if ( v51 > 0xF )
                            v22 = (__int128 *)v49;
                            if ( v20 <= v50 )
                            {
                                if ( !v20
                                || (v23 = (char *)v22 + v50, v24 = sub_14025CBA0(v22, (char *)v22 + v50, v21, v20), (char *)v24 != v23)
                                && (v25 = v24 - (_QWORD)v22, v25 != -1) )
                                {
                                    v26 = *((_QWORD *)&v19 + 1) + *(_QWORD *)(v19 + 16);
                                    v27 = &v49;
                                    if ( v51 > 0xF )
                                    v27 = (__int128 *)v49;
                                    if ( v50 )
                                    {
                                        if ( v26 <= v50 - 1 )
                                        {
                                            v28 = (char *)v27 + v50;
                                            v29 = sub_14025CBA0((char *)v27 + v26, (char *)v27 + v50, "\"", 1);
                                            if ( (char *)v29 != v28 )
                                            {
                                                v30 = v29 - (_QWORD)v27;
                                                if ( v30 != -1 )
                                                goto LABEL_66;
                                            }
                                        }
                                    }
                                    v31 = &v49;
                                    if ( v51 > 0xF )
                                    v31 = (__int128 *)v49;
                                    if ( !v50
                                    || v26 > v50 - 1
                                    || (v32 = (char *)v31 + v50,
                                    v33 = sub_14025CBA0((char *)v31 + v26, (char *)v31 + v50, ",", 1),
                                    (char *)v33 == v32) )
                                    {
                                    }
                                    else
                                    {
                                        v30 = v33 - (_QWORD)v31;
                                    }
                                    if ( v30 != -1 )
                                    {
                                    LABEL_66:
                                        if ( v30 > v26 )
                                        {
                                            v34 = v30 - v26;
                                            if ( v34 < 0x64 )
                                            {
                                                if ( v50 < v26 )
                                                sub_140074340();
                                                if ( v50 - v26 < v34 )
                                                v34 = v50 - v26;
                                                v35 = &v49;
                                                if ( v51 > 0xF )
                                                v35 = (__int128 *)v49;
                                                std_string_assign((unsigned __int64 *)&v47, (__int64)v35 + v26, v34);
                                                for ( i = v48; (_QWORD)v48; i = v48 )
                                                {
                                                    v37 = &v47;
                                                    if ( *((_QWORD *)&v48 + 1) > 0xFu )
                                                    v37 = (__int128 *)v47;
                                                    if ( !(unsigned int)sub_140272290((unsigned int)*((char *)v37 + i - 1)) )
                                                    break;
                                                    v38 = v48 - 1;
                                                    *(_QWORD *)&v48 = v48 - 1;
                                                    v39 = &v47;
                                                    if ( *((_QWORD *)&v48 + 1) > 0xFu )
                                                    v39 = (__int128 *)v47;
                                                    *((_BYTE *)v39 + v38) = 0;
                                                }
                                                if ( (unsigned __int8)sub_1400F7BF0(&v47) )
                                                {
                                                    InternetCloseHandle(hInternet);
                                                    InternetCloseHandle(v41);
                                                    InternetCloseHandle(v5);
                                                    *(_OWORD *)a1 = v47;
                                                    *(_OWORD *)(a1 + 16) = v48;
                                                    *(_QWORD *)&v48 = 0;
                                                    *((_QWORD *)&v48 + 1) = 15;
                                                    sub_1400188A0((__int64)&v52);
                                                    return a1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v19 = __PAIR128__(v43, (__int64)v19 + 32);
                        }
                        sub_1400188A0((__int64)&v52);
                        v8 = v41;
                        v11 = hInternet;
                    }
                }
                InternetCloseHandle(v11);
                InternetCloseHandle(v8);
                InternetCloseHandle(v5);
                *(_OWORD *)a1 = 0;
                *(_QWORD *)(a1 + 16) = 0;
                *(_QWORD *)(a1 + 24) = 0;
                std_string_assign((unsigned __int64 *)a1, (__int64)&unk_141B2DF68, 3u);
                return a1;
            }
            else
            {
                InternetCloseHandle(v8);
                InternetCloseHandle(v5);
                *(_OWORD *)a1 = 0;
                *(_QWORD *)(a1 + 16) = 0;
                *(_QWORD *)(a1 + 24) = 0;
                std_string_assign((unsigned __int64 *)a1, (__int64)&unk_141B2DF68, 3u);
                return a1;
            }
        }
        else
        {
            InternetCloseHandle(v5);
            *(_OWORD *)a1 = 0;
            *(_QWORD *)(a1 + 16) = 0;
            *(_QWORD *)(a1 + 24) = 0;
            std_string_assign((unsigned __int64 *)a1, (__int64)&unk_141B2DF68, 3u);
            return a1;
        }
    }
    else
    {
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0;
        std_string_assign((unsigned __int64 *)a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
}
