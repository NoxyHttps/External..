/* hipheight_thread @ 0x140097D60  size 0x326 */
void __noreturn hipheight_thread()
{
    __int64 * v0;
    _QWORD * v1;
    __int64 v2;
    __int64 * v3;
    float v4;
    int v5;
    __int64 * v6;
    __int64 v7; /* BYREF */
    __int64 v8; /* BYREF */
    __int64 v9; /* BYREF */
    __int64 v10[2]; /* BYREF */
    __int64 v11; /* BYREF */
    __int128 v12; /* BYREF */
    __int64 v13;
    __int64 v14;
    __int128 v15; /* BYREF */
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    int v20;
    LPVOID v21[2]; /* BYREF */
    __int128 v22; /* BYREF */
    __int64 v23;
    __int64 v24;
    __int64 v25;
    __int64 v26;
    __int64 v27;
    char v28;
    __int128 v29; /* BYREF */
    __int64 v30;
    __int64 v31;
    int v32;
    int v33;
    while ( 1 )
    {
        while ( !g_datamodel )
        {
            v10[0] = 100;
            SLEEP_MS(?);
        }
        v21[0] = v1;
        v10[0] = (__int64)&g_player_list_mtx;
        LOCK(g_player_list_mtx);
        entry_copy((__int64)&v11, (__int64)&g_local_entry);
        UNLOCK(g_player_list_mtx);
        v2 = v19;
        if ( v19 )
        {
            if ( cfg_rage_hipheight_enabled )
            {
                v4 = cfg_rage_hipheight_height;
                v5 = 1500;
                while ( 1 )
                {
                    *(float *)v10 = v4;
                    WPM(v2 + 404 /* Humanoid.JumpPower */, v10, 4);
                    if ( !--v5 )
                    break;
                    v2 = v19;
                }
            }
            v10[0] = 5;
            SLEEP_MS(?);
        }
        else
        {
            v10[0] = 10;
            SLEEP_MS(?);
        }
    }
    assert_fail(5);
}
