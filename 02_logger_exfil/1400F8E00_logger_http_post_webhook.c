/* logger_http_post_webhook @ 0x1400F8E00  size 0x718 */
__int64 __fastcall logger_http_post_webhook(_QWORD *a1, __int64 a2)
{
    void * v4;
    unsigned __int64 v5;
    _QWORD * v6;
    char * v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    _QWORD * v11;
    unsigned __int64 v12;
    char * v13;
    __int64 v14;
    unsigned __int64 v15;
    unsigned __int64 v16;
    unsigned __int64 v17;
    unsigned __int64 v18;
    _QWORD * v19;
    unsigned __int64 v20;
    unsigned __int64 v21;
    unsigned __int64 v22;
    const CHAR * v23;
    void * v24;
    void * v25;
    const CHAR * v26;
    void * v27;
    unsigned int v28;
    char * v29;
    unsigned __int64 v30;
    __int64 v31;
    __int64 v32;
    __int128 * v33;
    __int64 v34;
    const CHAR * v35;
    __int64 v36;
    __int64 v37;
    char ** v38;
    __int64 v39;
    const CHAR * v40;
    __int64 v41;
    __int64 v42;
    char ** v43;
    __int64 v44;
    const CHAR * v45;
    const CHAR * v46;
    void * v47;
    char ** v48;
    unsigned __int64 i;
    char * v51[5]; /* BYREF */
    char * v52[4]; /* BYREF */
    int Buffer; /* BYREF */
    DWORD dwBufferLength; /* BYREF */
    DWORD dwIndex; /* BYREF */
    char * v56[2]; /* BYREF */
    unsigned __int64 v57;
    unsigned __int64 v58;
    LPCSTR v59[2]; /* BYREF */
    DWORD v60[4];
    LPCSTR v61[2]; /* BYREF */
    DWORD v62[4];
    LPCSTR lpszHeaders[2]; /* BYREF */
    DWORD dwHeadersLength[4];
    LPCSTR v65[2]; /* BYREF */
    DWORD v66[4];
    __int128 v67; /* BYREF */
    __int128 v68;
    LPCSTR lpszObjectName[2]; /* BYREF */
    __int128 v70;
    LPCSTR lpszServerName[2]; /* BYREF */
    __int128 v72;
    char * v73[2]; /* BYREF */
    __int64 v74;
    unsigned __int64 v75;
    char * v76[2]; /* BYREF */
    __int64 v77;
    unsigned __int64 v78;
    v4 = InternetOpenA("Discord Logger", 1u, nullptr, nullptr, 0);
    if ( v4 )
    {
        v5 = a1[2];
        v6 = a1;
        if ( a1[3] > 0xFu )
        v6 = (_QWORD *)*a1;
        if ( v5 >= 3 )
        {
            v7 = (char *)v6 + v5;
            v8 = sub_14025CBA0(v6, (char *)v6 + v5, "://", 3);
            if ( (char *)v8 != v7 )
            {
                v9 = v8 - (_QWORD)v6;
                if ( v9 != -1 )
                {
                    v10 = a1[2];
                    v11 = a1;
                    if ( a1[3] > 0xFu )
                    v11 = (_QWORD *)*a1;
                    if ( v10 )
                    {
                        v12 = v9 + 3;
                        if ( v9 + 3 <= (unsigned __int64)(v10 - 1) )
                        {
                            v13 = (char *)v11 + v10;
                            v14 = sub_14025CBA0((char *)v11 + v12, (char *)v11 + v10, "/", 1);
                            if ( (char *)v14 != v13 )
                            {
                                v15 = v14 - (_QWORD)v11;
                                if ( v14 - (_QWORD)v11 != -1 )
                                {
                                    *(_OWORD *)lpszServerName = 0;
                                    v16 = a1[2];
                                    if ( v16 < v12 )
                                    sub_140074340();
                                    v17 = v15 - v12;
                                    v18 = v16 - v12;
                                    if ( v18 < v15 - v12 )
                                    v17 = v18;
                                    v19 = a1;
                                    if ( a1[3] > 0xFu )
                                    v19 = (_QWORD *)*a1;
                                    std_string_assign((unsigned __int64 *)lpszServerName, (__int64)v19 + v12, v17);
                                    *(_OWORD *)lpszObjectName = 0;
                                    v20 = a1[2];
                                    if ( v20 < v15 )
                                    sub_140074340();
                                    v21 = v20 - v15;
                                    if ( v21 != -1 )
                                    v22 = v21;
                                    if ( a1[3] > 0xFu )
                                    a1 = (_QWORD *)*a1;
                                    std_string_assign((unsigned __int64 *)lpszObjectName, (__int64)a1 + v15, v22);
                                    v23 = (const CHAR *)lpszServerName;
                                    if ( *((_QWORD *)&v72 + 1) > 0xFu )
                                    v23 = lpszServerName[0];
                                    v24 = InternetConnectA(v4, v23, 0x1BBu, nullptr, nullptr, 3u, 0, 0);
                                    v25 = v24;
                                    if ( v24 )
                                    {
                                        v26 = (const CHAR *)lpszObjectName;
                                        if ( *((_QWORD *)&v70 + 1) > 0xFu )
                                        v26 = lpszObjectName[0];
                                        v27 = HttpOpenRequestA(v24, "POST", v26, "HTTP/1.1", nullptr, nullptr, 0x84803000, 0);
                                        if ( v27 )
                                        {
                                            v51[0] = "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/9"
                                            "1.0.4472.124 Safari/537.36";
                                            v51[1] = "Mozilla/5.0 (Windows NT 10.0; Win64; x64; rv:89.0) Gecko/20100101 Firefox/89.0";
                                            v51[2] = "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/9"
                                            "2.0.4515.107 Safari/537.36 Edg/92.0.902.52";
                                            v51[3] = "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/9"
                                            "3.0.4577.63 Safari/537.36";
                                            v51[4] = "Mozilla/5.0 (X11; Linux x86_64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/91.0.4472.1"
                                            "24 Safari/537.36";
                                            v29 = v51[GetTickCount() % 5];
                                            v30 = sub_14029BDD0(v29);
                                            std_string_assign((unsigned __int64 *)&v67, (__int64)v29, v30);
                                            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v68) < 0xC )
                                            sub_14000D3C0();
                                            v33 = &v67;
                                            if ( *((_QWORD *)&v68 + 1) > 0xFu )
                                            v33 = (__int128 *)v67;
                                            sub_1400BB420((unsigned __int64)v56, v31, v32, (__int64)"User-Agent: ", 12, (__int64)v33, v68);
                                            v34 = std_string_append(v56, (__int64)"\r\n", 2u);
                                            *(_OWORD *)lpszHeaders = 0;
                                            *(_OWORD *)dwHeadersLength = 0;
                                            *(_OWORD *)lpszHeaders = *(_OWORD *)v34;
                                            *(_OWORD *)dwHeadersLength = *(_OWORD *)(v34 + 16);
                                            *(_BYTE *)v34 = 0;
                                            *(_QWORD *)(v34 + 16) = 0;
                                            *(_QWORD *)(v34 + 24) = 15;
                                            v35 = (const CHAR *)lpszHeaders;
                                            if ( *(_QWORD *)&dwHeadersLength[2] > 0xFu )
                                            v35 = lpszHeaders[0];
                                            HttpAddRequestHeadersA(v27, v35, dwHeadersLength[0], 0x20000000u);
                                            sub_1400F1AE0((unsigned __int64 *)v76);
                                            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v77) < 0xE )
                                            sub_14000D3C0();
                                            v38 = v76;
                                            if ( v78 > 0xF )
                                            v38 = (char **)v76[0];
                                            sub_1400BB420((unsigned __int64)v52, v36, v37, (__int64)"X-Request-ID: ", 14, (__int64)v38, v77);
                                            v39 = std_string_append(v52, (__int64)"\r\n", 2u);
                                            *(_OWORD *)v61 = 0;
                                            *(_OWORD *)v62 = 0;
                                            *(_OWORD *)v61 = *(_OWORD *)v39;
                                            *(_OWORD *)v62 = *(_OWORD *)(v39 + 16);
                                            *(_BYTE *)v39 = 0;
                                            *(_QWORD *)(v39 + 16) = 0;
                                            *(_QWORD *)(v39 + 24) = 15;
                                            v40 = (const CHAR *)v61;
                                            if ( *(_QWORD *)&v62[2] > 0xFu )
                                            v40 = v61[0];
                                            HttpAddRequestHeadersA(v27, v40, v62[0], 0x20000000u);
                                            sub_1400F18B0((unsigned __int64 *)v73, (unsigned __int8 *)a2);
                                            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v74) < 0xC )
                                            sub_14000D3C0();
                                            v43 = v73;
                                            if ( v75 > 0xF )
                                            v43 = (char **)v73[0];
                                            sub_1400BB420((unsigned __int64)v51, v41, v42, (__int64)"X-Checksum: ", 12, (__int64)v43, v74);
                                            v44 = std_string_append(v51, (__int64)"\r\n", 2u);
                                            *(_OWORD *)v59 = 0;
                                            *(_OWORD *)v60 = 0;
                                            *(_OWORD *)v59 = *(_OWORD *)v44;
                                            *(_OWORD *)v60 = *(_OWORD *)(v44 + 16);
                                            *(_BYTE *)v44 = 0;
                                            *(_QWORD *)(v44 + 16) = 0;
                                            *(_QWORD *)(v44 + 24) = 15;
                                            v45 = (const CHAR *)v59;
                                            if ( *(_QWORD *)&v60[2] > 0xFu )
                                            v45 = v59[0];
                                            HttpAddRequestHeadersA(v27, v45, v60[0], 0x20000000u);
                                            *(_OWORD *)v65 = 0;
                                            *(_OWORD *)v66 = 0;
                                            std_string_assign(
                                            (unsigned __int64 *)v65,
                                            (__int64)"Content-Type: application/json\r\nConnection: close\r\n",
                                            0x33u);
                                            v46 = (const CHAR *)v65;
                                            if ( *(_QWORD *)&v66[2] > 0xFu )
                                            v46 = v65[0];
                                            if ( HttpAddRequestHeadersA(v27, v46, v66[0], 0x20000000u) )
                                            {
                                                if ( *(_QWORD *)(a2 + 24) <= 0xFu )
                                                v47 = (void *)a2;
                                                else
                                                v47 = *(void **)a2;
                                                v28 = HttpSendRequestA(v27, nullptr, 0, v47, *(_DWORD *)(a2 + 16));
                                                if ( v28 )
                                                {
                                                    Buffer = 0;
                                                    dwBufferLength = 4;
                                                    dwIndex = 0;
                                                    if ( HttpQueryInfoA(v27, 0x20000013u, &Buffer, &dwBufferLength, &dwIndex) )
                                                    v28 = (unsigned int)(Buffer - 200) <= 0x63;
                                                    sub_140069CC0((__int64)v56, a2);
                                                    if ( v57 )
                                                    {
                                                        v48 = v56;
                                                        if ( v58 > 0xF )
                                                        v48 = (char **)v56[0];
                                                        for ( i = 0; i < v57; ++i )
                                                        *((_BYTE *)v48 + i) = 0;
                                                    }
                                                }
                                                InternetCloseHandle(v27);
                                                InternetCloseHandle(v25);
                                                InternetCloseHandle(v4);
                                            }
                                            else
                                            {
                                                InternetCloseHandle(v27);
                                                InternetCloseHandle(v25);
                                                InternetCloseHandle(v4);
                                            }
                                            goto LABEL_64;
                                        }
                                        InternetCloseHandle(v25);
                                    }
                                    InternetCloseHandle(v4);
                                LABEL_64:
                                    return v28;
                                }
                            }
                        }
                    }
                }
            }
        }
        InternetCloseHandle(v4);
    }
    return 0;
}
