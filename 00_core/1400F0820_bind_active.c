/* bind_active @ 0x1400F0820  size 0x8C */
char __fastcall bind_active(__int64 a1)
{
    HWND ForegroundWindow;
    __int16 v3;
    unsigned __int16 AsyncKeyState;
    int v5;
    bool v6;
    if ( !*(_DWORD *)a1 )
    {
    LABEL_5:
        return v3;
    }
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow != roblox_hwnd() )
    {
        if ( !*(_DWORD *)(a1 + 4) )
        *(_BYTE *)(a1 + 9) = 0;
        goto LABEL_5;
    }
    AsyncKeyState = GetAsyncKeyState(*(_DWORD *)a1);
    v5 = *(_DWORD *)(a1 + 4);
    if ( v5 != 2 )
    {
        v3 = AsyncKeyState >> 15;
        if ( v5 == 1 )
        return v3;
        if ( v5 )
        goto LABEL_5;
        if ( (_BYTE)v3 )
        {
            if ( !*(_BYTE *)(a1 + 9) )
            {
                v6 = *(_BYTE *)(a1 + 8) == 0;
                *(_BYTE *)(a1 + 9) = 1;
                *(_BYTE *)(a1 + 8) = v6;
                LOBYTE(v3) = v6;
                return v3;
            }
        }
        else
        {
            *(_BYTE *)(a1 + 9) = 0;
        }
        LOBYTE(v3) = *(_BYTE *)(a1 + 8);
        return v3;
    }
    LOBYTE(v3) = 1;
    return v3;
}
