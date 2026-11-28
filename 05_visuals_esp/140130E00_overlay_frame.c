/* overlay_frame @ 0x140130E00  size 0x5A3 */
void __fastcall overlay_frame(__int64 a1)
{
    float v2;
    char * v3;
    __int64 v4;
    __int64 i;
    __int64 v6;
    _DWORD * v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    char * v13;
    __int64 v14;
    __int64 v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    __int64 v20;
    __int64 v21;
    __int64 v22;
    __int64 v23;
    __int64 v24;
    __int64 v25;
    __int64 v26;
    __int64 v27;
    bool v28;
    __int64 v29; /* BYREF */
    __int128 v30; /* BYREF */
    __int64 v31;
    if ( g_visualengine )
    {
        RPM(g_visualengine + 2832 /* VisualEngine FOV */, &v29, 8);
        overlay_frame_inner();
    }
    if ( ui_auto_refresh )
    {
        v2 = *((double *)qword_141D2F480 + 630);
        if ( (float)(v2 - *(float *)&dword_141D31C98) >= *(float *)&ui_refresh_rate )
        {
            v29 = (__int64)&g_player_list2_mtx;
            LOCK(g_player_list2_mtx);
            v3 = (char *)qword_141D2AE10;
            v4 = qword_141D2AE18;
            if ( qword_141D2AE10 != (LPVOID)qword_141D2AE18 )
            {
                do
                {
                    if ( v3[64] )
                    {
                        if ( *((_QWORD *)&v30 + 1) == v31 )
                        {
                            sub_1400736A0((__int64 *)&v30, *((__int64 *)&v30 + 1), (__int64)v3);
                        }
                        else
                        {
                            sub_140069CC0(*((__int64 *)&v30 + 1), (__int64)v3);
                            *((_QWORD *)&v30 + 1) += 32LL;
                        }
                    }
                    v3 += 96;
                }
                while ( v3 != (char *)v4 );
            }
            UNLOCK(g_player_list2_mtx);
            v6 = *((_QWORD *)&v30 + 1);
            for ( i = v30; i != v6; i += 32 )
            sub_140072070(i);
            sub_1400188A0((__int64)&v30);
            dword_141D31C98 = LODWORD(v2);
        }
    }
    v7 = qword_141D31A78;
    if ( qword_141D31A78 )
    {
        sub_140082020(qword_141D31A78);
        if ( ++dword_141D31CF8 >= 100 )
        {
            dword_141D31CF8 = 0;
            v29 = (__int64)(v7 + 68);
            if ( (unsigned int)mtx_lock(v7 + 68) )
            assert_fail(5);
            if ( v7[87] == 0x7FFFFFFF )
            {
                v7[87] = 2147483646;
                assert_fail(6);
            }
            sub_140082850(v7);
            mtx_unlock(v7 + 68);
        }
    }
    esp_avatar_draw();
    esp_draw_player();
    if ( byte_141D31E9A )
    {
        v8 = sub_140023430(**((float ***)qword_141D2F480 + 1015), 0, (__int64)"##Background");
        v9 = *(_QWORD *)(a1 + 8);
        v10 = *(_QWORD *)(v9 + 128);
        if ( !v10 )
        {
            v11 = *(_QWORD *)(v9 + 88);
            if ( v11 )
            {
                v10 = sub_140131750(v11, (unsigned int)&unk_1410ADE70, 5741280, 1080, 1329);
                if ( !v10 )
                v10 = sub_140131970(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL), &unk_140CADE70);
                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) = v10;
            }
            else
            {
            }
        }
        if ( v8 )
        {
            v12 = *((_QWORD *)qword_141D2F480 + 554);
            if ( v12 )
            {
                v29 = 0x4120000041200000LL;
                v13 = "Sematary SRV: NULL";
                if ( v10 )
                v13 = "Sematary SRV: OK";
                sub_14003E590(v8, v12, (__int64)"Sematary SRV: OK", (float *)&v29, 0xFF00C8FF, v13, nullptr, 0);
            }
        }
    }
    if ( cfg_aimbot_draw_fov && cfg_aimbot_enabled )
    sub_14012FB00(cfg_aimbot_fov, &cfg_aimbot_fov_circle_colour_r, &cfg_aimbot_fov_outline_colour_r, 0);
    if ( cfg_silentaim_draw_fov && cfg_silentaim_enabled )
    sub_14012FB00(
    cfg_silentaim_fov,
    &cfg_silentaim_fov_circle_colour_r,
    &cfg_silentaim_fov_outline_colour_r,
    cfg_silentaim_attach_fov_to_target);
    sub_14012FEE0();
    sub_140130210();
    sub_14012DDD0();
    sub_14012E590();
    feature_hitbox_expander();
    sub_1401305C0();
    v14 = 16;
    if ( dword_141D354C4 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 16LL) )
    {
        once_begin(&dword_141D354C4);
        if ( dword_141D354C4 == -1 )
        {
            v15 = qpc_freq_scaled(v14);
            v17 = qpc_ticks_scaled(v16);
            if ( v15 == 10000000 )
            {
                v18 = 100 * v17;
            }
            else
            {
                if ( v15 == 24000000 )
                {
                    v19 = 2 * v17 / 3;
                    v20 = 41 * v17;
                }
                else
                {
                    v19 = 1000000000 * (v17 % v15) / v15;
                    v20 = 1000000000 * (v17 / v15);
                }
                v18 = v20 + v19;
            }
            qword_141D354C8 = v18;
            once_end(&dword_141D354C4);
        }
    }
    v21 = qpc_freq_scaled(v14);
    v23 = qpc_ticks_scaled(v22);
    if ( v21 == 10000000 )
    {
        v24 = 100 * v23;
    }
    else
    {
        if ( v21 == 24000000 )
        {
            v25 = 2 * v23 / 3;
            v26 = 41 * v23;
        }
        else
        {
            v27 = v23 / v21;
            v25 = 1000000000 * (v23 % v21) / v21;
            v26 = 1000000000 * v27;
        }
        v24 = v26 + v25;
    }
    if ( ui_enable_radar )
    {
        v28 = byte_141D32374 == 0;
        if ( byte_141D32374 && v24 - qword_141D354C8 >= 6000000000LL )
        if ( v28 )
        {
            byte_141D32374 = sub_1401626F0(qword_141D33C60);
            qword_141D354C8 = v24;
        }
    }
    else
    {
        byte_141D32374 = 0;
    }
    sub_14009CBC0();
    if ( g_datamodel )
    {
        RPM(g_datamodel + 400 /* DataModel game id */, &v29, 8);
        if ( v29 == 0x11CC7B71FLL )
        sub_140075DD0();
    }
}
