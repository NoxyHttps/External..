/* public_ip_lookup_http @ 0x1400F3DC0  size 0x4F6 */
unsigned __int64 *__fastcall public_ip_lookup_http(unsigned __int64 *a1, const CHAR *a2, const CHAR *a3, char a4)
{
    void * v8;
    void * v9;
    void * v11;
    void * v12;
    void * v13;
    void * v14;
    unsigned __int64 v15;
    __int64 v16;
    __int128 v17;
    __m128i v18;
    int v19;
    int v20;
    int v21;
    char v22;
    unsigned __int64 v23;
    __int128 * v24;
    __int128 * v25;
    void * v26;
    void * hInternet;
    unsigned __int64 v28;
    void * v29;
    char * v30[4]; /* BYREF */
    DWORD dwNumberOfBytesRead; /* BYREF */
    __int128 v32; /* BYREF */
    __m128i v33;
    __int128 v34; /* BYREF */
    __int64 v35;
    __int64 v36;
    _BYTE Buffer[4096]; /* BYREF */
    v8 = InternetOpenA("IP Logger", 1u, nullptr, nullptr, 0);
    v9 = v8;
    v26 = v8;
    if ( !v8 )
    {
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
    v11 = InternetConnectA(v8, a2, 0x1BBu, nullptr, nullptr, 3u, 0, 0);
    v12 = v11;
    v29 = v11;
    if ( !v11 )
    {
        InternetCloseHandle(v9);
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
    v13 = HttpOpenRequestA(v11, "GET", a3, "HTTP/1.1", nullptr, nullptr, 0x84803000, 0);
    v14 = v13;
    hInternet = v13;
    if ( !v13 )
    {
        InternetCloseHandle(v12);
        InternetCloseHandle(v9);
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
    HttpAddRequestHeadersA(v13, "User-Agent: Mozilla/5.0\r\n", 0x1Au, 0x20000000u);
    if ( HttpSendRequestA(v14, nullptr, 0, nullptr, 0) )
    {
        sub_14029B620(Buffer, 0, 4096);
        dwNumberOfBytesRead = 0;
        if ( InternetReadFile(v14, Buffer, 0xFFFu, &dwNumberOfBytesRead) )
        {
            if ( dwNumberOfBytesRead )
            {
                std_string_assign((unsigned __int64 *)&v34, (__int64)Buffer, dwNumberOfBytesRead);
                v33.m128i_i64[0] = 0;
                v33.m128i_i64[1] = 15;
                if ( a4 )
                {
                    v16 = sub_1400F42C0(v30, &v34);
                    if ( &v32 != (__int128 *)v16 )
                    {
                    LABEL_12:
                        v17 = *(_OWORD *)v16;
                        v32 = *(_OWORD *)v16;
                        v33 = *(__m128i *)(v16 + 16);
                        v18 = v33;
                        *(_QWORD *)(v16 + 16) = 0;
                        *(_QWORD *)(v16 + 24) = 15;
                        *(_BYTE *)v16 = 0;
                        v28 = _mm_srli_si128(v18, 8).m128i_u64[0];
                        v15 = v18.m128i_i64[0];
                    LABEL_15:
                        if ( v15 - 7 <= 8 )
                        {
                            v24 = (__int128 *)v17;
                            do
                            {
                                v25 = &v32;
                                if ( v28 > 0xF )
                                v25 = v24;
                                if ( *((_BYTE *)v25 + v23) == 46 )
                                {
                                    if ( v22 || !v21 || v21 > 3 )
                                    goto LABEL_33;
                                    ++v19;
                                    ++v20;
                                }
                                else
                                {
                                    if ( !(unsigned int)sub_140272080((unsigned int)*((char *)v25 + v23)) )
                                    goto LABEL_33;
                                    ++v21;
                                }
                                ++v23;
                                v24 = (__int128 *)v17;
                            }
                            while ( v23 < v15 );
                            if ( !v22 && v21 && v21 <= 3 && v19 == 3 && v20 == 3 )
                            {
                                InternetCloseHandle(hInternet);
                                InternetCloseHandle(v29);
                                InternetCloseHandle(v26);
                                *(_OWORD *)a1 = v17;
                                *((__m128i *)a1 + 1) = v18;
                                v33.m128i_i64[0] = 0;
                                v33.m128i_i64[1] = 15;
                                return a1;
                            }
                        LABEL_33:
                            v14 = hInternet;
                            v9 = v26;
                        }
                        v12 = v29;
                        goto LABEL_35;
                    }
                }
                else
                {
                    v16 = sub_1400F45B0(v30, &v34);
                    if ( &v32 != (__int128 *)v16 )
                    goto LABEL_12;
                }
                v18 = v33;
                v17 = v32;
                goto LABEL_15;
            }
        }
    }
LABEL_35:
    InternetCloseHandle(v14);
    InternetCloseHandle(v12);
    InternetCloseHandle(v9);
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
    std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
    return a1;
}
