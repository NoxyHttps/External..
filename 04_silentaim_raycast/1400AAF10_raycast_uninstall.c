/* raycast_uninstall @ 0x1400AAF10  size 0x258 */
__int64 raycast_uninstall()
{
    __int64 v0;
    char v1;
    __int64 v2;
    void * v3;
    char * v4;
    void * v5;
    void * v6;
    void * v7;
    unsigned int v9; /* BYREF */
    LPVOID lpMem[2];
    char * v11;
    int v12;
    unsigned __int8 v13;
    if ( HIBYTE(g_raycast_state) )
    {
        if ( (unsigned __int64)(qword_141D2FAF8 - 0x10000) <= 0x7FFFFFFEFFFELL )
        {
            if ( qword_141D2FB00 )
            {
                v0 = qword_141D2FB00 + g_raycast_fn_off + g_raycast_desc_rva;
                if ( (unsigned __int64)(v0 - 0x10000) <= 0x7FFFFFFEFFFELL )
                {
                    v1 = remote_protect(v0, 8, 0x40u, &v9);
                    v2 = *(_QWORD *)(g_proc + 16);
                    if ( v2 )
                    WPM(v2, v0, &qword_141D2FAF8, 8);
                    if ( v1 )
                    remote_protect(v0, 8, v9, 0);
                }
            }
        }
    }
    v3 = g_raycast_stub;
    if ( g_raycast_stub )
    {
        if ( !(_BYTE)g_raycast_state )
        {
            *(_OWORD *)lpMem = 0;
            lpMem[0] = (LPVOID)operator_new(512);
            v4 = (char *)lpMem[0] + 512;
            v11 = (char *)lpMem[0] + 512;
            sub_14029B620(lpMem[0], 204, 512);
            lpMem[1] = v4;
            remote_write_code((__int64)g_raycast_stub, lpMem[0], v4 - (char *)lpMem[0]);
            if ( lpMem[0] )
            {
                if ( (unsigned __int64)(v11 - (char *)lpMem[0]) < 0x1000 )
                {
                    v5 = lpMem[0];
                }
                else
                {
                    v5 = *((void **)lpMem[0] - 1);
                    if ( (unsigned __int64)((char *)lpMem[0] - (char *)v5 - 8) > 0x1F )
                    __fastfail(5u);
                }
                heap_free(v5);
            }
            v3 = g_raycast_stub;
        }
        if ( v3 )
        {
            if ( (_BYTE)g_raycast_state )
            {
                v6 = *(void **)(g_proc + 16);
                if ( v6 )
                VirtualFreeEx(v6, v3, 0, 0x8000u);
            }
        }
    }
    if ( g_raycast_cfg_page )
    {
        v7 = *(void **)(g_proc + 16);
        if ( v7 )
        VirtualFreeEx(v7, g_raycast_cfg_page, 0, 0x8000u);
    }
    g_raycast_stub = nullptr;
    g_raycast_cfg_page = nullptr;
    qword_141D2FAF8 = 0;
    qword_141D2FB00 = 0;
    g_raycast_state = 0;
    byte_141D2FB0A = 0;
    dword_141D2FB0B = v12;
    byte_141D2FB0F = v13;
    return v13;
}
