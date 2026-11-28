/* hitbox_expander_thread @ 0x1400977A0  size 0x5B9 */
void __noreturn hitbox_expander_thread()
{
    __int64 * v0;
    __int64 * v1;
    __int64 * v2;
    __int128 * v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    unsigned __int64 i;
    _QWORD * str;
    __int64 v9;
    __int64 v10;
    unsigned __int128 v11;
    __int64 v12;
    _QWORD * v13;
    __int128 * v14;
    __int64 v15;
    int v16;
    int v17;
    int v18;
    __int128 * v19;
    __int64 v20;
    unsigned __int64 j;
    __int64 v22;
    __int64 v23;
    __int64 v24;
    __int64 * v25;
    __int64 * v26;
    unsigned __int64 v27; /* BYREF */
    __int128 v28; /* BYREF */
    __int128 v29;
    _DWORD v30[4]; /* BYREF */
    __int64 v31;
    __int64 v32; /* BYREF */
    __int64 v33; /* BYREF */
    __int64 v34; /* BYREF */
    __int64 v35; /* BYREF */
    __int64 v36; /* BYREF */
    __int64 v37; /* BYREF */
    _BYTE v38[8]; /* BYREF */
    __int64 v39; /* BYREF */
    unsigned __int128 v40; /* BYREF */
    __int64 v41;
    __int128 v42; /* BYREF */
    __int64 v43;
    unsigned __int64 v44;
    while ( 1 )
    {
        while ( 1 )
        {
            while ( 1 )
            {
                while ( !g_datamodel )
                {
                    SLEEP_MS(100);
                }
                if ( ui_hitbox_expander )
                break;
                SLEEP_MS(100);
            }
            if ( *(float *)&ui_size_x > 0.0 && *(float *)&ui_size_y > 0.0 && *(float *)&ui_size_z > 0.0 )
            break;
            SLEEP_MS(100);
        }
        LOCK(g_player_list_mtx);
        sub_14007E660(
        (__int64 *)&v40,
        g_player_list,
        0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)&g_player_list + 1) - g_player_list) >> 3));
        v31 = g_local_entry;
        v2 = &qword_141D32628;
        if ( (unsigned __int64)qword_141D32640 > 0xF )
        v2 = (__int64 *)qword_141D32628;
        sub_140017C10((unsigned __int64 *)&v42, (__int64)v2, qword_141D32638);
        std_string_assign((unsigned __int64 *)&v28, (__int64)"HumanoidRootPart", 0x10u);
        v3 = &v28;
        if ( *((_QWORD *)&v29 + 1) > 0xFu )
        v3 = (__int128 *)v28;
        str = map_find_str(&qword_141D32678, &v36, &v28, v6);
        v9 = qword_141D32680;
        if ( str[1] )
        v9 = str[1];
        if ( v9 != qword_141D32680 )
        {
            v10 = *(_QWORD *)(v9 + 48);
            if ( v10 )
            {
                v4 = *(_QWORD *)(v9 + 48);
                RPM(v10 + 392 /* Player.Character */, &v39, 8);
                v5 = v39;
            }
        }
        UNLOCK(g_player_list_mtx);
        v11 = v40;
        v27 = *((_QWORD *)&v40 + 1);
        v12 = v43;
        while ( (_QWORD)v11 != *((_QWORD *)&v11 + 1) )
        {
            if ( *(_QWORD *)v11 && (!v31 || *(_QWORD *)v11 != v31) )
            {
                if ( !v12 )
                goto LABEL_57;
                v13 = (_QWORD *)(v11 + 8);
                v14 = &v42;
                if ( v44 > 0xF )
                v14 = (__int128 *)v42;
                v15 = *(_QWORD *)(v11 + 24);
                if ( *(_QWORD *)(v11 + 32) > 0xFu )
                v13 = (_QWORD *)*v13;
                if ( v15 != v12 || v15 && (unsigned int)sub_14029BA60(v13, v14, v15) )
                {
                LABEL_57:
                    if ( !ui_knock_check_2 || !is_knocked((__int64 *)v11) )
                    {
                        v16 = ui_size_x;
                        v17 = ui_size_y;
                        v18 = ui_size_z;
                        std_string_assign((unsigned __int64 *)&v28, (__int64)"HumanoidRootPart", 0x10u);
                        v19 = &v28;
                        if ( *((_QWORD *)&v29 + 1) > 0xFu )
                        v19 = (__int128 *)v28;
                        v22 = map_find_str((_QWORD *)(v11 + 88), &v37, &v28, v20)[1];
                        if ( !v22 )
                        v22 = *(_QWORD *)(v11 + 96);
                        if ( v22 != *(_QWORD *)(v11 + 96) )
                        {
                            v23 = *(_QWORD *)(v22 + 48);
                            if ( v23 )
                            {
                                if ( !v4 || v23 != v4 )
                                {
                                    RPM(v23 + 392 /* Player.Character */, &v39, 8);
                                    v24 = v39;
                                    if ( v39 && (!v5 || v39 != v5) )
                                    {
                                        v30[0] = v16;
                                        v30[2] = v18;
                                        WPM(v39 + 452 /* Size (Vector3) */, v30, 12);
                                        RPM(v24 + 446 /* CanCollide-ish flag byte */, v38, 1);
                                        v38[0] &= ~8u;
                                        WPM(v24 + 446 /* CanCollide-ish flag byte */, v38, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v11 = __PAIR128__(v27, (__int64)v11 + 216);
        }
        SLEEP_MS(10);
        sub_14006C670((void **)&v40);
    }
    assert_fail(5);
}
