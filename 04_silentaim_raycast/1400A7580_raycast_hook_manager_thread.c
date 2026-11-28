/* raycast_hook_manager_thread @ 0x1400A7580  size 0x252 */
void __noreturn raycast_hook_manager_thread()
{
    void (__noreturn **v0)(); // rax
    void (__fastcall __noreturn **v1)(__int64); // rax
    __int64 v2;
    __int64 * v3;
    __int64 v4;
    int v5;
    __int64 v6[2]; /* BYREF */
    __int128 v7; /* BYREF */
    v0 = (void (__noreturn **)())operator_new(8);
    *v0 = silent_aim_thread_main;
    *(_QWORD *)&v7 = v0;
    v6[0] = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&v6[1]);
    if ( v6[0] )
    {
        if ( LODWORD(v6[1]) )
        {
            v7 = *(_OWORD *)v6;
            if ( !(unsigned int)sub_14025DB60(&v7) )
            {
                *(_OWORD *)v6 = 0;
                v1 = (void (__fastcall __noreturn **)(__int64))operator_new(8);
                *v1 = silent_aim_push_thread;
                *(_QWORD *)&v7 = v1;
                v6[0] = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&v6[1]);
                if ( v6[0] )
                {
                    if ( LODWORD(v6[1]) )
                    {
                        v7 = *(_OWORD *)v6;
                        if ( !(unsigned int)sub_14025DB60(&v7) )
                        {
                            *(_OWORD *)v6 = 0;
                            if ( cfg_silentaim_enabled && ui_raycast_hook_enabled )
                            {
                                LOBYTE(v2) = 1;
                                raycast_hook_ctl(v2);
                            }
                            while ( 1 )
                            {
                                *(_QWORD *)&SLEEP_MS(100);
                                v5 = ui_raycast_scale;
                                if ( *(float *)&ui_raycast_scale > 0.0 )
                                {
                                    LODWORD(v7) = ui_raycast_scale;
                                    if ( *(float *)&ui_raycast_scale >= 0.1 )
                                    {
                                        if ( *(float *)&ui_raycast_scale > 10.0 )
                                        {
                                            v5 = 1092616192;
                                            LODWORD(v7) = 1092616192;
                                        }
                                    }
                                    else
                                    {
                                        v5 = 1036831949;
                                        LODWORD(v7) = 1036831949;
                                    }
                                    dword_141BDD770 = v5;
                                    if ( HIBYTE(g_raycast_state) )
                                    {
                                        if ( g_raycast_cfg_page )
                                        {
                                            if ( byte_141D2FB0A )
                                            {
                                                if ( (char *)g_raycast_cfg_page - 65516 <= (char *)0x7FFFFFFEFFFELL )
                                                {
                                                    v4 = *(_QWORD *)(g_proc + 16);
                                                    if ( v4 )
                                                    WPM(v4, (__int64)g_raycast_cfg_page + 20, &v7, 4);
                                                }
                                            }
                                        }
                                    }
                                }
                                if ( cfg_silentaim_enabled && ui_raycast_hook_enabled )
                                {
                                    LOBYTE(v4) = 1;
                                    raycast_hook_ctl(v4);
                                }
                                else
                                {
                                    raycast_hook_ctl(v4);
                                }
                            }
                        }
                    }
                    assert_fail(1);
                }
                LODWORD(v6[1]) = 0;
                assert_fail(6);
            }
        }
        assert_fail(1);
    }
    LODWORD(v6[1]) = 0;
    assert_fail(6);
}
