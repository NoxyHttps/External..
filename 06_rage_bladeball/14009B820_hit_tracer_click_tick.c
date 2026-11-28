/* hit_tracer_click_tick @ 0x14009B820  size 0x627 */
void hit_tracer_click_tick()
{
    HWND WindowA;
    SHORT AsyncKeyState;
    __int16 v2;
    __int64 * v3;
    __int64 * v4;
    __int64 v5;
    _DWORD * v6;
    int v7;
    char v8;
    __int128 * v9;
    void * v10;
    __int64 v11;
    void * v12;
    __int64 v13;
    void * v14; /* BYREF */
    int v15; /* BYREF */
    void * v16; /* BYREF */
    int v17;
    __int64 v18; /* BYREF */
    int v19;
    char * v20[4]; /* BYREF */
    void * v21; /* BYREF */
    __int128 v22; /* BYREF */
    __int128 v23;
    __int128 v24; /* BYREF */
    __int128 v25;
    WindowA = FindWindowA(nullptr, "Roblox");
    if ( WindowA && GetForegroundWindow() == WindowA )
    {
        AsyncKeyState = GetAsyncKeyState(1);
        v2 = (unsigned __int16)AsyncKeyState >> 15;
        if ( AsyncKeyState >= 0 || byte_141D31D85 )
        goto LABEL_47;
        if ( gunbeam_tracer_setup((__int64)&v16, (__int64)&v18) )
        {
        LABEL_46:
            sub_14009AF70((__int64)&v16, (__int64)&v18);
        LABEL_47:
            byte_141D31D85 = v2;
            return;
        }
        *(_QWORD *)&v25 = 0;
        *((_QWORD *)&v25 + 1) = 15;
        v14 = &g_player_list_mtx;
        LOCK(g_player_list_mtx);
        if ( g_local_entry )
        {
            RPM(g_local_entry + 664 /* LocalPlayer cache entry */, &v21, 8);
            if ( v21 )
            {
                *(_QWORD *)&v23 = 0;
                get_children((__int64)&v22, (unsigned __int64 *)&v22);
                v4 = *((__int64 **)&v22 + 1);
                v3 = (__int64 *)v22;
                if ( (_QWORD)v22 == *((_QWORD *)&v22 + 1) )
                {
                LABEL_18:
                    goto LABEL_19;
                }
                while ( 1 )
                {
                    v5 = sub_140131BF0(v3, v20);
                    if ( *(_QWORD *)(v5 + 24) <= 0xFu )
                    v6 = (_DWORD *)v5;
                    else
                    v6 = *(_DWORD **)v5;
                    if ( *(_QWORD *)(v5 + 16) == 4 )
                    {
                        v7 = 1819242324 - *v6;
                        if ( !v7 )
                        {
                            v11 = *v3;
                            if ( v11 )
                            {
                                RPM(v11 + 112, &v21, 8);
                                if ( v21 )
                                {
                                    read_rbx_string(g_proc, &v22);
                                }
                                else
                                {
                                    std_string_assign((unsigned __int64 *)&v22, (__int64)"invalid_str", 0xBu);
                                }
                                if ( *((_QWORD *)&v25 + 1) > 0xFu )
                                {
                                    v12 = (void *)v24;
                                    if ( (unsigned __int64)(*((_QWORD *)&v25 + 1) + 1LL) >= 0x1000 )
                                    {
                                        if ( (unsigned __int64)(v24 - *(_QWORD *)(v24 - 8) - 8) > 0x1F )
                                        __fastfail(5u);
                                        v12 = *(void **)(v24 - 8);
                                    }
                                    heap_free(v12);
                                }
                                v24 = v22;
                                v25 = v23;
                                *(_QWORD *)&v23 = 0;
                                *((_QWORD *)&v23 + 1) = 15;
                            }
                            break;
                        }
                    }
                    else
                    {
                    }
                    if ( ++v3 == v4 )
                    goto LABEL_18;
                }
            }
        }
    LABEL_19:
        UNLOCK(g_player_list_mtx);
        if ( (_QWORD)v25 && g_camera )
        {
            RPM(g_local_entry + 664 /* LocalPlayer cache entry */, &v21, 8);
            v14 = v21;
            if ( v21 )
            {
                v9 = &v24;
                if ( *((_QWORD *)&v25 + 1) > 0xFu )
                v9 = (__int128 *)v24;
                *(_QWORD *)&v22 = v9;
                *((_QWORD *)&v22 + 1) = v25;
                find_child(&v15, &v21, &v22);
                if ( v21 )
                {
                    *(_QWORD *)&v22 = "Handle";
                    *((_QWORD *)&v22 + 1) = 6;
                    find_child(&v22, &v14, &v22);
                    v10 = v14;
                    if ( v14
                    || (*(_QWORD *)&v22 = "Grip",
                    *((_QWORD *)&v22 + 1) = 4,
                    (v10 = *(void **)find_child(&v22, &v14, &v22)) != nullptr)
                    || (*(_QWORD *)&v22 = "GripPart",
                    *((_QWORD *)&v22 + 1) = 8,
                    (v10 = *(void **)find_child(&v22, &v14, &v22)) != nullptr) )
                    {
                        RPM((__int64)v10 + 392 /* Player.Character */, &v21, 8);
                        if ( v21 )
                        {
                            RPM((__int64)v21 + 212 /* Velocity (Vector3) */, &v14, 12);
                            v16 = v14;
                            v17 = v15;
                        }
                    }
                }
            }
            if ( !v8 )
            {
                v13 = sub_14009A9B0((__int64)&v14);
                v16 = *(void **)v13;
                v17 = *(_DWORD *)(v13 + 8);
            }
            if ( sub_14009AF00((__int64)&v18) )
            {
                goto LABEL_46;
            }
        }
        byte_141D31D85 = v2;
    }
    else
    {
        byte_141D31D85 = 0;
    }
}
