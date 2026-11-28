/* aim_mouse_apply @ 0x140078680  size 0x4EE */
void aim_mouse_apply()
{
    __int64 v0;
    __int128 * v1;
    __int64 v2;
    __int64 v3;
    unsigned __int64 i;
    _QWORD * str;
    __int64 v6;
    __int128 * v7;
    unsigned __int64 j;
    _QWORD * v9;
    __int64 v10;
    float v11;
    float v12;
    float v13;
    __int128 v14; /* BYREF */
    __int128 v15;
    __int128 v16; /* BYREF */
    __int128 v17;
    __int64 v18; /* BYREF */
    __int64 v19; /* BYREF */
    float v20;
    __int64 v21; /* BYREF */
    int v22[4]; /* BYREF */
    __int128 v23; /* BYREF */
    __int128 v24;
    __int128 v25;
    __int128 v26;
    _BYTE v27[8]; /* BYREF */
    char * v28; /* BYREF */
    char * v29; /* BYREF */
    LPVOID v30; /* BYREF */
    char * v31; /* BYREF */
    char * v32; /* BYREF */
    if ( g_aim_target )
    {
        RPM(g_visualengine + 432 /* VisualEngine camera FOV block */, &v23, 64);
        RPM(g_visualengine + 2832 /* VisualEngine FOV */, &v21, 8);
        sub_14006BAA0((__int64)v27);
        *(_QWORD *)v22 = &g_player_list_mtx;
        LOCK(g_player_list_mtx);
        entry_copy((__int64)v27, (__int64)&g_local_entry);
        UNLOCK(g_player_list_mtx);
        if ( dist_to_local(&g_aim_target, v27) == 3.4028235e38 )
        goto LABEL_30;
        if ( byte_141D31CD8 && qword_141D31CD0 == g_aim_target )
        {
            v14 = "Head";
            v1 = &v14;
            if ( *((_QWORD *)&v15 + 1) > 0xFu )
            v1 = (__int128 *)v14;
            v2 = 0xCBF29CE484222325uLL;
            str = map_find_str(&dword_141D2AF88, v22, &v14, v3);
            v6 = qword_141D2AF90;
            if ( str[1] )
            v6 = str[1];
            if ( v6 == qword_141D2AF90 )
            {
                std_string_assign((unsigned __int64 *)&v16, (__int64)"HumanoidRootPart", 0x10u);
                v7 = &v16;
                if ( *((_QWORD *)&v17 + 1) > 0xFu )
                v7 = (__int128 *)v16;
                for ( j = 0; j < (unsigned __int64)v17; ++j )
                v2 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + j) ^ (unsigned __int64)v2);
                v9 = map_find_str(&dword_141D2AF88, &v14, &v16, v2);
                v6 = qword_141D2AF90;
                if ( v9[1] )
                v6 = v9[1];
                if ( v6 == qword_141D2AF90 )
                goto LABEL_30;
            }
            v10 = *(_QWORD *)(v6 + 48);
            if ( !v10 )
            goto LABEL_30;
            *(_QWORD *)v22 = 0;
            RPM(v10 + 392 /* Player.Character */, v22, 8);
            if ( !*(_QWORD *)v22 )
            goto LABEL_30;
            v20 = 0.0;
            RPM(*(_QWORD *)v22 + 212LL, &v19, 12);
            v11 = (float)((float)((float)(*((float *)&v26 + 1) * *((float *)&v19 + 1))
            + (float)(*(float *)&v26 * *(float *)&v19))
            + (float)(*((float *)&v26 + 2) * v20))
            + *((float *)&v26 + 3);
            if ( v11 < 0.1 )
            goto LABEL_30;
            v12 = (float)((float)((float)(*(float *)&v21 * 0.5)
            * (float)((float)((float)((float)((float)(*((float *)&v23 + 1) * *((float *)&v19 + 1))
            + (float)(*(float *)&v23 * *(float *)&v19))
            + (float)(*((float *)&v23 + 2) * v20))
            + *((float *)&v23 + 3))
            / v11))
            + (float)(*(float *)&v21 * 0.5))
            + *(float *)&dword_141D31E24;
            *(float *)&v18 = v12;
            v13 = (float)((float)(*((float *)&v21 + 1) * 0.5)
            - (float)((float)(*((float *)&v21 + 1) * 0.5)
            * (float)((float)((float)((float)((float)(*((float *)&v24 + 1) * *((float *)&v19 + 1))
            + (float)(*(float *)&v24 * *(float *)&v19))
            + (float)(*((float *)&v24 + 2) * v20))
            + *((float *)&v24 + 3))
            / v11)))
            + *(float *)&dword_141D31E20;
            *((float *)&v18 + 1) = v13;
        }
        else
        {
            if ( !target_part_screen_pos(&g_aim_target, (__int64)&v23, (__int64)&v21, v0, v22, (__int64)&v18) )
            {
            LABEL_30:
                return;
            }
            v13 = *((float *)&v18 + 1);
            v12 = *(float *)&v18;
        }
        if ( ui_offset_enabled )
        {
            *(float *)&v18 = v12 + *(float *)&ui_offset_x;
            *((float *)&v18 + 1) = v13 + *(float *)&ui_offset_y;
        }
        mouse_move_smoothed((float *)&v18);
        goto LABEL_30;
    }
}
