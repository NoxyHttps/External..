/* autoparry_thread @ 0x140075A50  size 0x37C */
void autoparry_thread()
{
    __int64 * v0;
    __int64 v1;
    __int64 v2;
    float v3;
    float v4;
    __int64 v5;
    __int64 v6;
    float v7;
    bool v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    __int64 v13;
    __int64 v14;
    __int64 v15;
    __int64 v16;
    __int64 * v17;
    __int64 v18; /* BYREF */
    __int64 v19; /* BYREF */
    float v20;
    char v21; /* BYREF */
    char v22; /* BYREF */
    char v23; /* BYREF */
    _BYTE v24[16]; /* BYREF */
    struct tagINPUT pInputs; // [rsp+68h] [rbp-39h] BYREF
    while ( byte_141D2F53D )
    {
        if ( ui_auto_parry )
        {
            v1 = sub_140074F40((__int64)v24);
            v2 = *(_QWORD *)v1;
            v3 = *(float *)(v1 + 8);
            v20 = v3;
            v19 = v2;
            if ( *(float *)&v2 != 0.0 || *((float *)&v19 + 1) != 0.0 || v3 != 0.0 )
            {
                if ( byte_141D31C9F )
                v4 = 80.0;
                else
                v4 = *(float *)&ui_parry_dist;
                v5 = sub_140075140();
                v7 = sub_140075880((float *)&v19, v4, v5).m128_f32[0];
                v8 = v7 >= 0.0 && v7 <= 5.0;
                v9 = qpc_freq_scaled(v6);
                v11 = qpc_ticks_scaled(v10);
                if ( v9 == 10000000 )
                {
                    v12 = 100 * v11;
                }
                else
                {
                    if ( v9 == 24000000 )
                    {
                        v13 = 2 * v11 / 3;
                        v14 = 41 * v11;
                    }
                    else
                    {
                        v15 = v11 / v9;
                        v13 = 1000000000 * (v11 % v9) / v9;
                        v14 = 1000000000 * v15;
                    }
                    v12 = v14 + v13;
                }
                v16 = (v12 - qword_141D2F550) / 1000000;
                if ( ui_clash_mode )
                {
                    byte_141D2F53E = 0;
                    if ( v7 < 0.0 )
                    goto LABEL_36;
                    if ( byte_141D2F53C )
                    {
                        if ( v8 )
                        goto LABEL_28;
                        goto LABEL_36;
                    }
                    if ( v8 )
                    {
                        sub_1400756E0(4);
                    LABEL_28:
                        if ( v16 >= 3 )
                        sub_1400756E0(2);
                    LABEL_36:
                        byte_141D2F53C = v7 >= 0.0;
                        v0 = (__int64 *)&v23;
                        v18 = 4;
                        goto LABEL_37;
                    }
                    pInputs.mi.dwFlags = 2;
                    *((_OWORD *)&pInputs.hi + 1) = 0;
                    SendInput(1u, &pInputs, 40);
                    pInputs.mi.dwFlags = 4;
                    SendInput(1u, &pInputs, 40);
                    sub_140075650();
                }
                else
                {
                    if ( byte_141D2F53E )
                    {
                        if ( v16 < 80 )
                        goto LABEL_36;
                        byte_141D2F53E = 0;
                    }
                    if ( v7 < 0.0 )
                    goto LABEL_36;
                    pInputs.mi.dwFlags = 2;
                    *((_OWORD *)&pInputs.hi + 1) = 0;
                    SendInput(1u, &pInputs, 40);
                    pInputs.mi.dwFlags = 4;
                    SendInput(1u, &pInputs, 40);
                    byte_141D2F53E = 1;
                }
                qword_141D2F550 = v12;
                goto LABEL_36;
            }
            v18 = 10;
            v0 = (__int64 *)&v22;
        }
        else
        {
            byte_141D2F53C = 0;
            v0 = (__int64 *)&v21;
            byte_141D2F53E = 0;
            v18 = 10;
        }
    LABEL_37:
        SLEEP_MS(?);
    }
}
