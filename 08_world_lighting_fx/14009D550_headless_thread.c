/* headless_thread @ 0x14009D550  size 0x365 */
void __noreturn headless_thread()
{
    __int64 * v0;
    __int64 * v1;
    __int64 * v2;
    __int64 * v3;
    __int64 * v4;
    __int64 v5; /* BYREF */
    int v6;
    __int64 v7; /* BYREF */
    _QWORD v8[2]; /* BYREF */
    __int64 v9; /* BYREF */
    __int64 v10; /* BYREF */
    __int64 v11; /* BYREF */
    __int64 v12; /* BYREF */
    __int64 v13; /* BYREF */
    __int64 v14; /* BYREF */
    __int64 v15; /* BYREF */
    char * v16[4]; /* BYREF */
    char * v17[7]; /* BYREF */
    LPVOID v18[2]; /* BYREF */
    char * v19[8]; /* BYREF */
    char * v20[6]; /* BYREF */
    while ( 1 )
    {
        while ( 1 )
        {
            while ( !g_datamodel )
            {
                SLEEP_MS(100);
            }
            if ( cfg_visuals_client_headless )
            break;
            SLEEP_MS(100);
        }
        sub_14006BAA0((__int64)&v15);
        v14 = (__int64)&g_player_list_mtx;
        LOCK(g_player_list_mtx);
        entry_copy((__int64)&v15, (__int64)&g_local_entry);
        UNLOCK(g_player_list_mtx);
        if ( v15 )
        {
            RPM(v15 + 664 /* LocalPlayer cache entry */, &v14, 8);
            if ( v14 )
            {
                v8[0] = "Head";
                v8[1] = 4;
                find_child(&v15, &v7, v8);
                if ( v7 )
                {
                    RPM(v7 + 392 /* Player.Character */, &v14, 8);
                    if ( v14 )
                    {
                        WPM(v14 + 452 /* Size (Vector3) */, &v5, 12);
                    }
                }
                SLEEP_MS(100);
            }
            else
            {
                SLEEP_MS(100);
            }
        }
        else
        {
            SLEEP_MS(100);
        }
    }
    assert_fail(5);
}
