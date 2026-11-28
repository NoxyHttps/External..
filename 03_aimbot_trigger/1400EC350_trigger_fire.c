/* trigger_fire @ 0x1400EC350  size 0x351 */
char __fastcall trigger_fire(__int64 a1, char a2, int a3, float a4, float a5)
{
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    __int64 v13;
    __int64 v14;
    float v15;
    int v16;
    float v17;
    struct tagINPUT pInputs; // [rsp+20h] [rbp-60h] BYREF
    if ( !a2 )
    {
        qword_141BDD920 = 0;
        byte_141BDD938 = 1;
        if ( byte_141BDD928 )
        {
            pInputs.mi.dwFlags = 4;
            *((_OWORD *)&pInputs.hi + 1) = 0;
            SendInput(1u, &pInputs, 40);
            byte_141BDD928 = 0;
        }
        return 0;
    }
    v7 = qpc_freq_scaled(a1);
    v9 = qpc_ticks_scaled(v8);
    v10 = v9;
    if ( v7 == 10000000 )
    {
        v11 = 100 * v9;
    }
    else
    {
        if ( v7 == 24000000 )
        {
            v12 = 2 * v9 / 3;
            v13 = 41 * v10;
        }
        else
        {
            v14 = v9 / v7;
            v12 = 1000000000 * (v9 % v7) / v7;
            v13 = 1000000000 * v14;
        }
        v11 = v13 + v12;
    }
    v15 = 0.0;
    v16 = v11 - qword_141BDD930;
    qword_141BDD930 = v11;
    v17 = (float)v16 / 1000000000.0;
    if ( v17 > 0.5 )
    v17 = 0.0;
    if ( !a3 )
    {
        if ( byte_141BDD938 )
        {
            pInputs.mi.dwFlags = 2;
            *((_OWORD *)&pInputs.hi + 1) = 0;
            SendInput(1u, &pInputs, 40);
            Sleep(0xFu);
            pInputs.mi.dwFlags = 4;
            *((_OWORD *)&pInputs.hi + 1) = 0;
            SendInput(1u, &pInputs, 40);
            byte_141BDD938 = 0;
            LODWORD(qword_141BDD920) = 0;
            return 1;
        }
        *(float *)&qword_141BDD920 = *(float *)&qword_141BDD920 + v17;
        if ( *(float *)&qword_141BDD920 >= (float)(1.0 / a4) )
        {
            pInputs.mi.dwFlags = 2;
            *((_OWORD *)&pInputs.hi + 1) = 0;
            SendInput(1u, &pInputs, 40);
            Sleep(0xFu);
            pInputs.mi.dwFlags = 4;
            *((_OWORD *)&pInputs.hi + 1) = 0;
            SendInput(1u, &pInputs, 40);
            *(float *)&qword_141BDD920 = *(float *)&qword_141BDD920 - (float)(1.0 / a4);
            return 1;
        }
        return 0;
    }
    if ( a3 != 1 )
    return 0;
    if ( byte_141BDD928 )
    {
        v15 = *((float *)&qword_141BDD920 + 1);
    }
    else
    {
        pInputs.mi.dwFlags = 2;
        *((_OWORD *)&pInputs.hi + 1) = 0;
        SendInput(1u, &pInputs, 40);
        byte_141BDD928 = 1;
    }
    *((float *)&qword_141BDD920 + 1) = v15 + v17;
    if ( (float)(v15 + v17) >= a5 )
    {
        pInputs.mi.dwFlags = 4;
        *((_OWORD *)&pInputs.hi + 1) = 0;
        SendInput(1u, &pInputs, 40);
        byte_141BDD928 = 0;
        HIDWORD(qword_141BDD920) = 0;
        byte_141BDD938 = 1;
    }
    return 1;
}
