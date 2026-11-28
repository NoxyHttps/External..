/* triggerbot_thread @ 0x1400EDA80  size 0x13F */
void __noreturn triggerbot_thread()
{
    bool v0;
    char v1;
    int v2;
    int v3;
    HWND ForegroundWindow;
    char v5;
    unsigned __int16 AsyncKeyState;
    __int16 v7;
    struct tagINPUT pInputs; // [rsp+90h] [rbp-68h] BYREF
    while ( 1 )
    {
        if ( !cfg_aimbot_triggerbot_enabled )
        goto LABEL_3;
        if ( !cfg_aimbot_triggerbot_target_mode )
        goto LABEL_21;
        v2 = cfg_aimbot_triggerbot_keybind;
        if ( !cfg_aimbot_triggerbot_keybind )
        goto LABEL_21;
        v3 = cfg_aimbot_triggerbot_activation_mode;
        ForegroundWindow = GetForegroundWindow();
        if ( ForegroundWindow != roblox_hwnd() )
        {
            if ( v3 )
            v5 = v1;
            v1 = v5;
            goto LABEL_3;
        }
        AsyncKeyState = GetAsyncKeyState(v2);
        if ( v3 == 2 )
        goto LABEL_21;
        v7 = AsyncKeyState >> 15;
        if ( v3 != 1 )
        {
            if ( v3 )
            goto LABEL_3;
            if ( (_BYTE)v7 )
            {
                if ( !v1 )
                {
                    v0 = !v0;
                }
            }
            else
            {
            }
            LOBYTE(v7) = v0;
        }
        if ( !(_BYTE)v7 )
        {
        LABEL_3:
            byte_141BDD938 = 1;
            qword_141BDD920 = 0;
            if ( byte_141BDD928 )
            {
                pInputs.mi.dwFlags = 4;
                *((_OWORD *)&pInputs.hi + 1) = 0;
                SendInput(1u, &pInputs, 40);
                byte_141BDD928 = 0;
            }
            Sleep(5u);
        }
        else
        {
        LABEL_21:
            triggerbot_tick();
            Sleep(5u);
        }
    }
}
