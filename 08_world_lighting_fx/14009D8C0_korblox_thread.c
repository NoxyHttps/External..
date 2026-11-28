/* korblox_thread @ 0x14009D8C0  size 0x5A7 */
void __noreturn korblox_thread()
{
    __int64 * v0;
    __int64 * v1;
    __int64 * v2;
    __int64 * v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    int v7;
    __int64 v8;
    __int64 v9;
    __int128 * v10;
    __int64 * v11;
    __int64 v12; /* BYREF */
    __int64 v13; /* BYREF */
    __int64 v14; /* BYREF */
    _QWORD v15[2]; /* BYREF */
    _QWORD v16[2]; /* BYREF */
    _QWORD v17[2]; /* BYREF */
    __int64 v18; /* BYREF */
    __int64 v19; /* BYREF */
    __int64 v20; /* BYREF */
    __int64 v21; /* BYREF */
    __int64 v22; /* BYREF */
    int v23; /* BYREF */
    __int64 v24; /* BYREF */
    __int128 v25; /* BYREF */
    __int64 v26;
    unsigned __int64 v27;
    __int64 v28; /* BYREF */
    char * v29[4]; /* BYREF */
    char * v30[7]; /* BYREF */
    LPVOID v31[2]; /* BYREF */
    char * v32[8]; /* BYREF */
    char * v33[6]; /* BYREF */
    while ( 1 )
    {
        while ( 1 )
        {
            while ( 1 )
            {
                while ( 1 )
                {
                    while ( !g_datamodel )
                    {
                        SLEEP_MS(85);
                    }
                    if ( cfg_visuals_client_korblox )
                    break;
                    qword_141D31D88 = 0;
                    SLEEP_MS(85);
                }
                sub_14006BAA0((__int64)&v28);
                v24 = (__int64)&g_player_list_mtx;
                LOCK(g_player_list_mtx);
                entry_copy((__int64)&v28, (__int64)&g_local_entry);
                UNLOCK(g_player_list_mtx);
                if ( v28 )
                break;
                SLEEP_MS(85);
            }
            RPM(v28 + 664 /* LocalPlayer cache entry */, &v24, 8);
            if ( v24 )
            break;
            SLEEP_MS(85);
        }
        if ( v24 != qword_141D31D88 )
        qword_141D31D88 = v24;
        v15[0] = "RightFoot";
        v15[1] = 9;
        find_child(&v25, &v12, v15);
        if ( v12 )
        {
            WPM(v12 + 304 /* Transparency */, &v23, 4);
        }
        v16[0] = "RightLowerLeg";
        v16[1] = 13;
        find_child(&v25, &v13, v16);
        if ( v13 )
        {
            WPM(v13 + 304 /* Transparency */, &v23, 4);
        }
        v17[0] = "RightUpperLeg";
        v17[1] = 13;
        find_child(&v25, &v14, v17);
        v4 = v14;
        if ( v14 )
        break;
    LABEL_29:
        SLEEP_MS(85);
    }
    std_string_assign(
    (unsigned __int64 *)&v25,
    (__int64)"https://assetdelivery.roblox.com/v1/asset/?id=9598310133",
    0x38u);
    if ( v26 )
    {
        v5 = g_proc;
        v6 = v4 + 784;
        RPM(v4 + 800 /* MeshId string length */, &v23, 4);
        v7 = v26;
        if ( (int)v26 < 16 )
        {
            v23 = v26;
            WPM(*(_QWORD *)(v5 + 16), v6 + 16, &v23, 4);
            v9 = v6;
            goto LABEL_25;
        }
        if ( v23 >= 16 )
        {
            RPM(*(_QWORD *)(v5 + 16), v6, &v24, 8);
            v8 = v24;
            if ( (unsigned __int64)(v24 - 1) <= 0x7FFFFFFFFFFELL )
            {
                RPM(*(_QWORD *)(v5 + 16), v6 + 24, &v23, 4);
                if ( v7 <= v23 )
                {
                    v23 = v7;
                    WPM(*(_QWORD *)(v5 + 16), v6 + 16, &v23, 4);
                    v9 = v8;
                LABEL_25:
                    v10 = &v25;
                    if ( v27 > 0xF )
                    v10 = (__int128 *)v25;
                    WPM(*(_QWORD *)(v5 + 16), v9, v10, (unsigned int)v7);
                }
            }
        }
    }
    goto LABEL_29;
}
