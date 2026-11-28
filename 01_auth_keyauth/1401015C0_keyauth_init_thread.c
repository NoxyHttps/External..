/* keyauth_init_thread @ 0x1401015C0  size 0xD1A */
bool keyauth_init_thread()
{
    int v0;
    __int64 v1;
    float v2;
    float v3;
    float v4;
    __int64 v5;
    __int128 * v6;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    __int64 v13;
    int v14;
    __int64 v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    unsigned __int64 v20;
    char * v21;
    int v22;
    __int64 v23;
    __int64 v24;
    __int128 * v25;
    const char * v26;
    unsigned __int64 v27;
    __int64 v28;
    int v29;
    __int64 v30;
    __int128 * v31;
    __int64 v32;
    __int128 * v33;
    char v34;
    void * v35;
    const char * v36;
    unsigned __int64 v37;
    __int64 v38;
    int v39;
    __int64 v40;
    __int128 * v41;
    __int64 v42;
    __int64 * v43;
    __int16 v44;
    char v45;
    __int64 v47[2]; /* BYREF */
    __int128 v48;
    __int128 v49; /* BYREF */
    __int128 v50;
    __int128 v51; /* BYREF */
    __int128 v52;
    __int128 v53; /* BYREF */
    __int128 v54; /* BYREF */
    __int128 v55;
    __int128 v56; /* BYREF */
    __int64 v57;
    __int64 v58;
    __int16 v59; /* BYREF */
    LODWORD(v53) = 0;
    v1 = (unsigned int)dword_141D31730;
    if ( dword_141D31748 != dword_141D31730 )
    {
        v2 = *((float *)qword_141D2F480 + 8) * 8.0;
        *(float *)&dword_141D31950 = *(float *)&dword_141D31950 + v2;
        *(float *)&dword_141D2FFA0 = *(float *)&dword_141D2FFA0 + v2;
        if ( *(float *)&dword_141D31950 < 1.0 )
        goto LABEL_5;
        dword_141D31748 = dword_141D31730;
    }
    dword_141D2FFA0 = 0;
    dword_141D31950 = 0;
LABEL_5:
    if ( *(float *)&qword_141BDD9C0 > 0.0 )
    {
        v3 = *(float *)&qword_141BDD9C0 - *((float *)qword_141D2F480 + 8);
        *(float *)&qword_141BDD9C0 = v3;
        v4 = *(float *)&qword_141BDD9C8;
        if ( v3 <= 1.0 )
        v4 = *(float *)&qword_141BDD9C8 * v3;
        *((float *)&qword_141BDD9C8 + 1) = v4;
    }
    if ( !byte_141D2FA3E )
    {
        sub_1400FACB0();
        byte_141D2FA3E = 1;
    }
    sub_1400FAF00(v1);
    if ( !dword_141D31738 )
    {
        _InterlockedExchange(&dword_141D31738, 2);
        byte_141D2F7F0 = 0;
        qword_141D2F808 = 0;
        v6 = &xmmword_141D2F7F8;
        if ( (unsigned __int64)qword_141D2F810 > 0xF )
        v6 = (__int128 *)xmmword_141D2F7F8;
        *(_BYTE *)v6 = 0;
        std_string_assign((unsigned __int64 *)&v49, (__int64)"KeyAuth: starting init thread", 0x1Du);
        std_string_assign((unsigned __int64 *)&v49, (__int64)"KeyAuth: starting init thread", 0x1Du);
        byte_141D2FA3F = 0;
        v8 = qpc_freq_scaled(v7);
        v10 = qpc_ticks_scaled(v9);
        if ( v8 == 10000000 )
        {
            v11 = 100 * v10;
        }
        else if ( v8 == 24000000 )
        {
            v11 = 41 * v10 + 2 * v10 / 3;
        }
        else
        {
            v11 = 1000000000 * (v10 / v8) + 1000000000 * (v10 % v8) / v8;
        }
        qword_141D2FF98 = v11;
        if ( DWORD2(xmmword_141D2F9B8) )
        {
            if ( DWORD2(xmmword_141D2F9B8) == GetCurrentThreadId() )
            assert_fail(5);
            *(_OWORD *)v47 = xmmword_141D2F9B8;
            if ( (unsigned int)sub_14025DD70(v47, 0) )
            assert_fail(2);
            xmmword_141D2F9B8 = 0;
        }
        *(_QWORD *)&v53 = operator_new(1);
        v0 = 16;
        v12 = sub_1402725CC(nullptr, 0, (LPCWSTR)sub_140113870, 0, (__int64)&v47[1]);
        v47[0] = v12;
        if ( !v12 )
        {
            LODWORD(v47[1]) = 0;
            assert_fail(6);
        }
        if ( DWORD2(xmmword_141D2F9B8) )
        sub_1402726B8(v13, v12);
        v5 = LODWORD(v47[1]);
        v14 = HIDWORD(v47[1]);
        *(_OWORD *)v47 = 0;
        *(_QWORD *)&xmmword_141D2F9B8 = v12;
        DWORD2(xmmword_141D2F9B8) = v5;
        HIDWORD(xmmword_141D2F9B8) = v14;
    }
    if ( dword_141D31738 == 2 || dword_141D31738 == 3 )
    {
        if ( !byte_141D2FA3F )
        {
            v15 = qpc_freq_scaled(v5);
            v17 = qpc_ticks_scaled(v16);
            if ( v15 == 10000000 )
            {
                v18 = 100 * v17;
            }
            else if ( v15 == 24000000 )
            {
                v18 = 41 * v17 + 2 * v17 / 3;
            }
            else
            {
                v18 = 1000000000 * (v17 / v15) + 1000000000 * (v17 % v15) / v15;
            }
            v19 = v18 - qword_141D2FF98;
            if ( v19 < 15001000000LL )
            goto LABEL_76;
            v20 = (__int64)((unsigned __int128)(v19 * (__int128)0x431BDE82D7B634DBLL) >> 64) >> 18;
            v21 = (char *)sub_140083BB0(&v59, (v20 >> 63) + v20);
            *(_OWORD *)v47 = 0;
            if ( v21 == (char *)&v59 )
            {
                *(_QWORD *)&v48 = 0;
                *((_QWORD *)&v48 + 1) = 15;
                LOBYTE(v47[0]) = 0;
            }
            else
            {
                std_string_assign((unsigned __int64 *)v47, (__int64)v21, (char *)&v59 - v21);
            }
            v22 = v0 | 0xC00;
            std_string_assign((unsigned __int64 *)&v51, (__int64)"KeyAuth: request timed out after ", 0x21u);
            sub_1400CD680((unsigned __int64 *)&v54, v23, &v51, v47);
            LODWORD(v53) = v22 | 0x100;
            v24 = std_string_append(&v54, (__int64)" ms", 3u);
            v49 = *(_OWORD *)v24;
            v50 = *(_OWORD *)(v24 + 16);
            *(_QWORD *)(v24 + 16) = 0;
            *(_QWORD *)(v24 + 24) = 15;
            *(_BYTE *)v24 = 0;
            v0 = v22 | 0x300;
            sub_140017C10((unsigned __int64 *)&xmmword_141BDD980, (__int64)"KeyAuth request timed out.", 0x1Au);
            _InterlockedExchange(&dword_141D31738, 1);
            dword_141D31730 = dword_141D2FFA8;
            if ( qword_141BDD9A0 != (unsigned __int64 *)&xmmword_141BDD980 )
            {
                v25 = &xmmword_141BDD980;
                if ( *((_QWORD *)&xmmword_141BDD990 + 1) > 0xFu )
                v25 = (__int128 *)xmmword_141BDD980;
                sub_140017C10(qword_141BDD9A0, (__int64)v25, xmmword_141BDD990);
            }
            qword_141BDD9C0 = 1077936128;
            qword_141BDD9C8 = 1065353216;
            byte_141D2FA3F = 1;
        }
        if ( dword_141D31738 == 2 )
        {
            v26 = "0";
            if ( byte_141D2F7F0 )
            v26 = "1";
            std_string_assign((unsigned __int64 *)&v49, (__int64)"KeyAuth: processing init response, success=", 0x2Bu);
            v27 = sub_14029BDD0(v26);
            v28 = std_string_append(&v49, (__int64)v26, v27);
            v51 = *(_OWORD *)v28;
            v52 = *(_OWORD *)(v28 + 16);
            *(_QWORD *)(v28 + 16) = 0;
            *(_QWORD *)(v28 + 24) = 15;
            *(_BYTE *)v28 = 0;
            v29 = v0 | 0x80;
            v30 = std_string_append(&v51, (__int64)", msg=", 6u);
            *(_OWORD *)v47 = 0;
            *(_OWORD *)v47 = *(_OWORD *)v30;
            v48 = *(_OWORD *)(v30 + 16);
            *(_QWORD *)(v30 + 16) = 0;
            *(_QWORD *)(v30 + 24) = 15;
            *(_BYTE *)v30 = 0;
            LODWORD(v53) = v29 | 0x20;
            v31 = &xmmword_141D2F7F8;
            if ( (unsigned __int64)qword_141D2F810 > 0xF )
            v31 = (__int128 *)xmmword_141D2F7F8;
            v32 = std_string_append(v47, (__int64)v31, qword_141D2F808);
            v54 = *(_OWORD *)v32;
            v55 = *(_OWORD *)(v32 + 16);
            *(_QWORD *)(v32 + 16) = 0;
            *(_QWORD *)(v32 + 24) = 15;
            *(_BYTE *)v32 = 0;
            LODWORD(v53) = v29 | 0x60;
            if ( !byte_141D2F7F0 )
            {
                if ( qword_141D2F808 )
                {
                    v33 = (__int128 *)sub_140069CC0((__int64)&v54, (__int64)&xmmword_141D2F7F8);
                    v34 = v29 | 0x62;
                }
                else
                {
                    std_string_assign(
                    (unsigned __int64 *)&v56,
                    (__int64)"KeyAuth initialization failed. Check the application name, owner ID, version, and API URL.",
                    0x5Au);
                    v33 = &v56;
                    v34 = v29 | 0x61;
                }
                if ( &xmmword_141BDD980 != v33 )
                {
                    if ( *((_QWORD *)&xmmword_141BDD990 + 1) > 0xFu )
                    {
                        v35 = (void *)xmmword_141BDD980;
                        if ( (unsigned __int64)(*((_QWORD *)&xmmword_141BDD990 + 1) + 1LL) >= 0x1000 )
                        {
                            if ( (unsigned __int64)(xmmword_141BDD980 - *(_QWORD *)(xmmword_141BDD980 - 8) - 8) > 0x1F )
                            __fastfail(5u);
                            v35 = *(void **)(xmmword_141BDD980 - 8);
                        }
                        heap_free(v35);
                    }
                    *(_QWORD *)&xmmword_141BDD990 = 0;
                    *((_QWORD *)&xmmword_141BDD990 + 1) = 15;
                    LOBYTE(xmmword_141BDD980) = 0;
                    xmmword_141BDD980 = *v33;
                    xmmword_141BDD990 = v33[1];
                    *((_QWORD *)v33 + 2) = 0;
                    *((_QWORD *)v33 + 3) = 15;
                    *(_BYTE *)v33 = 0;
                }
                if ( (v34 & 2) != 0 )
                {
                    v34 &= ~2u;
                }
                if ( (v34 & 1) != 0 )
            }
            _InterlockedExchange(&dword_141D31738, 1);
        }
        else if ( dword_141D31738 == 3 )
        {
            v36 = "0";
            if ( byte_141D2F7F0 )
            v36 = "1";
            std_string_assign((unsigned __int64 *)&v49, (__int64)"KeyAuth: processing auth response, success=", 0x2Bu);
            v37 = sub_14029BDD0(v36);
            v38 = std_string_append(&v49, (__int64)v36, v37);
            *(_OWORD *)v47 = 0;
            *(_OWORD *)v47 = *(_OWORD *)v38;
            v48 = *(_OWORD *)(v38 + 16);
            *(_QWORD *)(v38 + 16) = 0;
            *(_QWORD *)(v38 + 24) = 15;
            *(_BYTE *)v38 = 0;
            v39 = v0 | 0x1000;
            v40 = std_string_append(v47, (__int64)", msg=", 6u);
            v51 = *(_OWORD *)v40;
            v52 = *(_OWORD *)(v40 + 16);
            *(_QWORD *)(v40 + 16) = 0;
            *(_QWORD *)(v40 + 24) = 15;
            *(_BYTE *)v40 = 0;
            LODWORD(v53) = v39 | 0x2000;
            v41 = &xmmword_141D2F7F8;
            if ( (unsigned __int64)qword_141D2F810 > 0xF )
            v41 = (__int128 *)xmmword_141D2F7F8;
            v42 = std_string_append(&v51, (__int64)v41, qword_141D2F808);
            v54 = *(_OWORD *)v42;
            v55 = *(_OWORD *)(v42 + 16);
            *(_QWORD *)(v42 + 16) = 0;
            *(_QWORD *)(v42 + 24) = 15;
            *(_BYTE *)v42 = 0;
            LODWORD(v53) = v39 | 0x6000;
            _InterlockedExchange(&dword_141D31738, 5);
            *(_QWORD *)&v53 = operator_new(1);
            v47[0] = sub_1402725CC(nullptr, 0, (LPCWSTR)sub_1401138A0, 0, (__int64)&v47[1]);
            if ( !v47[0] )
            {
                LODWORD(v47[1]) = 0;
                assert_fail(6);
            }
            if ( !LODWORD(v47[1]) )
            assert_fail(1);
            v53 = *(_OWORD *)v47;
            if ( (unsigned int)sub_14025DB60(&v53) )
            assert_fail(1);
            *(_OWORD *)v47 = 0;
            std_string_assign((unsigned __int64 *)v47, (__int64)"Authentication successful!", 0x1Au);
            v43 = v47;
            if ( *((_QWORD *)&v48 + 1) > 0xFu )
            v43 = (__int64 *)v47[0];
            sub_140017C10(qword_141BDD9A0, (__int64)v43, v48);
            qword_141BDD9C0 = 0x140400000LL;
            qword_141BDD9C8 = 1065353216;
        }
    }
LABEL_76:
    v44 = (unsigned __int16)GetAsyncKeyState(45) >> 15;
    if ( !(_BYTE)v44 || byte_141D2FA3C )
    {
        v45 = byte_141BDD774;
    }
    else
    {
        v45 = byte_141BDD774 == 0;
        byte_141BDD774 = byte_141BDD774 == 0;
    }
    byte_141D2FA3C = v44;
    if ( v45 )
    {
        if ( dword_141D31748 )
        {
            switch ( dword_141D31748 )
            {
            case 1:
                imgui_draw_login_page();
                break;
            case 2:
                imgui_draw_register_page();
                break;
            case 4:
                sub_140101010();
                break;
            }
        }
        else
        {
            sub_1400FB540();
        }
    }
    sub_1400FA740();
    return dword_141D31738 == 5;
}
