/* hitsound_thread @ 0x14009A180  size 0xF6 */
void __noreturn hitsound_thread()
{
    __int64 * v0;
    HWND WindowA;
    SHORT AsyncKeyState;
    __int16 v3;
    __int64 * v4;
    __int64 v5; /* BYREF */
    __int64 v6; /* BYREF */
    __int64 v7; /* BYREF */
    while ( 1 )
    {
        while ( 1 )
        {
            SLEEP_MS(10);
            if ( cfg_rage_hitsounds )
            {
                if ( g_datamodel )
                break;
            }
            SLEEP_MS(50);
        }
        if ( ui_hitsound_method )
        {
            if ( ui_hitsound_method == 1 )
            {
                WindowA = FindWindowA(nullptr, "Roblox");
                if ( WindowA && GetForegroundWindow() == WindowA )
                {
                    AsyncKeyState = GetAsyncKeyState(1);
                    v3 = (unsigned __int16)AsyncKeyState >> 15;
                    if ( AsyncKeyState < 0 && !byte_141D31D5D )
                    hitsound_play();
                    byte_141D31D5D = v3;
                }
                else
                {
                    byte_141D31D5D = 0;
                }
            }
            else if ( ui_hitsound_method == 2 )
            {
                hitsound_ammo_tick();
            }
        }
        else
        {
            hitsound_health_tick();
        }
    }
}
