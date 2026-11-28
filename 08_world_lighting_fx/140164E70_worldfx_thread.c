/* worldfx_thread @ 0x140164E70  size 0x1C5 */
void __noreturn worldfx_thread()
{
    int v0;
    __int64 v1;
    __int64 v2;
    __int64 v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    __int64 * v7;
    __int64 v8; /* BYREF */
    __int64 v9; /* BYREF */
    v0 = sub_14027563C();
    *(float *)&dword_141BE148C = (float)((float)(v0 % 14000) / 1000.0) + 4.0;
    v1 = qpc_freq_scaled((unsigned int)(14000 * (v0 / 14000)));
    v3 = qpc_ticks_scaled(v2);
    if ( v1 != 10000000 )
    {
        if ( v1 == 24000000 )
        v4 = 2 * v3;
        else
        v4 = v3 / v1;
    }
    while ( 1 )
    {
        qpc_freq_scaled(v4);
        qpc_ticks_scaled(v5);
        sub_140164080();
        sub_1401643F0();
        sub_140164530();
        sub_140164AC0(v6);
        if ( !ui_rain_sound || !ui_rain )
        break;
        if ( !byte_141D2FA98 )
        goto LABEL_10;
    LABEL_11:
        SLEEP_MS(100);
    }
    if ( !byte_141D2FA98 )
    goto LABEL_11;
LABEL_10:
    sub_140163FA0();
    goto LABEL_11;
}
