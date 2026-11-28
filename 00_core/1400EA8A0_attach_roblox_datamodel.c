/* attach_roblox_datamodel @ 0x1400EA8A0  size 0x7D7 */
char __fastcall attach_roblox_datamodel(int a1)
{
    __int64 v2;
    __int64 v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    DWORD * v12;
    int process_id_by_name;
    __int64 v14;
    char result;
    DWORD v16;
    char * v17;
    __int64 v18;
    __int64 v19;
    __int64 * i;
    __int64 * v21;
    _QWORD * v22;
    _QWORD * v23;
    int v24;
    __int64 v25;
    __int64 * j;
    __int64 * v27;
    _QWORD * v28;
    _QWORD * v29;
    int v30;
    __int64 v31;
    __int64 v32;
    bool v33;
    unsigned __int8 v34;
    __int64 v35;
    const char * v36;
    __int64 v37;
    __int64 * v38;
    char * v39[5]; /* BYREF */
    __int64 v40; /* BYREF */
    __int128 v41; /* BYREF */
    __int128 v42;
    __int64 v43; /* BYREF */
    _QWORD v44[8]; /* BYREF */
    v2 = 16;
    if ( dword_141D33C78 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 16LL) )
    {
        once_begin(&dword_141D33C78);
        if ( dword_141D33C78 == -1 )
        {
            v3 = qpc_freq_scaled(v2);
            v5 = qpc_ticks_scaled(v4);
            if ( v3 == 10000000 )
            {
                v6 = 100 * v5;
            }
            else if ( v3 == 24000000 )
            {
                v6 = 2 * v5 / 3 + 41 * v5;
            }
            else
            {
                v6 = 1000000000 * (v5 / v3) + 1000000000 * (v5 % v3) / v3;
            }
            qword_141D33C70 = v6;
            once_end(&dword_141D33C78);
        }
    }
    v7 = qpc_freq_scaled(v2);
    v9 = qpc_ticks_scaled(v8);
    if ( v7 == 10000000 )
    {
        v10 = 100 * v9;
    }
    else if ( v7 == 24000000 )
    {
        v10 = 2 * v9 / 3 + 41 * v9;
    }
    else
    {
        v10 = 1000000000 * (v9 % v7) / v7 + 1000000000 * (v9 / v7);
    }
    v11 = v10 - qword_141D33C70;
    if ( (unsigned __int64)(v10 - qword_141D33C70 - 2000000000) >= 0xF4240 && v11 >= 2000000000 )
    {
        v12 = (DWORD *)g_proc;
        std_string_assign((unsigned __int64 *)&v41, (__int64)"RobloxPlayerBeta.exe", 0x14u);
        process_id_by_name = find_process_id_by_name(v12, (char *)&v41);
        v14 = g_proc;
        if ( process_id_by_name == *(_DWORD *)g_proc )
        {
            if ( !process_id_by_name )
            return 0;
        }
        else
        {
            if ( !process_id_by_name )
            return 0;
            std_string_assign((unsigned __int64 *)&v41, (__int64)"RobloxPlayerBeta.exe", 0x14u);
            v16 = find_process_id_by_name((DWORD *)v14, (char *)&v41);
            if ( !v16 || (v17 = (char *)OpenProcess(0x1FFFFFu, 0, v16), (unsigned __int64)(v17 - 1) > 0xFFFFFFFFFFFFFFFDuLL) )
            {
                return 0;
            }
            *(_QWORD *)(v14 + 16) = v17;
        }
        qword_141D33C70 = v10;
    }
    result = sub_1400E9E30(v11);
    if ( !result )
    return result;
    v39[4] = (char *)&g_attach_mtx;
    LOCK(g_attach_mtx);
    RPM(*(_QWORD *)(g_proc + 8) + 149171352LL, &v43, 8);
    RPM(v43 + 504 /* FakeDataModel -> DataModel */, &v40, 8);
    v18 = v40;
    v43 = v40;
    g_datamodel = v40;
    if ( !v40 )
    {
        UNLOCK(g_attach_mtx);
        return 0;
    }
    RPM(v18 + 400 /* DataModel game id */, &v40, 8);
    v19 = v40;
    RPM(v18 + 408 /* DataModel place-id extra */, &v40, 8);
    if ( (unsigned int)(a1 - 3) > 1 && !(v40 | v19) )
    goto LABEL_57;
    *(_QWORD *)&v42 = 0;
    get_children((__int64)v44, (unsigned __int64 *)&v41);
    v21 = *((__int64 **)&v41 + 1);
    for ( i = (__int64 *)v41; i != v21; ++i )
    {
        v22 = (_QWORD *)sub_140131BF0(i, v39);
        if ( v22[3] <= 0xFu )
        v23 = v22;
        else
        v23 = (_QWORD *)*v22;
        if ( v22[2] == 9 )
        {
            v24 = sub_14029BA60("Workspace", v23, 9);
            if ( !v24 )
            {
                v25 = *i;
                goto LABEL_44;
            }
        }
        else
        {
        }
    }
LABEL_44:
    g_workspace = v25;
    *(_QWORD *)&v42 = 0;
    get_children((__int64)v44, (unsigned __int64 *)&v41);
    v27 = *((__int64 **)&v41 + 1);
    for ( j = (__int64 *)v41; ; ++j )
    {
        if ( j == v27 )
        {
            g_players_svc = 0;
            goto LABEL_57;
        }
        v28 = (_QWORD *)sub_140131BF0(j, v39);
        if ( v28[3] <= 0xFu )
        v29 = v28;
        else
        v29 = (_QWORD *)*v28;
        if ( v28[2] != 7 )
        {
            continue;
        }
        v30 = sub_14029BA60("Players", v29, 7);
        if ( !v30 )
        break;
    }
    v31 = *j;
    g_players_svc = v31;
    if ( v31 )
    {
        RPM(v31 + 304 /* Transparency */, &v40, 8);
        v32 = v40;
        g_local_player = v40;
        if ( v40 )
        {
            RPM(v32 + 664 /* LocalPlayer cache entry */, &v40, 8);
            qword_141D32760 = v40;
        }
    }
LABEL_57:
    RPM(*(_QWORD *)(g_proc + 8) + 138868584LL, &v40, 8);
    g_visualengine = v40;
    v33 = qword_141D31F58 != g_datamodel;
    if ( qword_141D31F50 != v40 )
    v34 = v33;
    if ( qword_141D31F60 != g_workspace )
    v35 = v34;
    if ( qword_141D31F48 != g_players_svc )
    if ( qword_141D31F40 == v19 && !(_BYTE)v35 )
    goto LABEL_77;
    sub_140274D84(&unk_141B35A18, v35);
    crime_printf((int)"base address: 0x%llx\n", *(_QWORD *)(g_proc + 8));
    crime_printf((int)"datamodel: 0x%llx\n", g_datamodel);
    crime_printf((int)"visualengine: 0x%llx\n", g_visualengine);
    crime_printf((int)"workspace: 0x%llx\n", g_workspace);
    crime_printf((int)"players: 0x%llx\n", g_players_svc);
    crime_printf((int)"gameid: %llu\n", v19);
    if ( qword_141D31F40 == v19 )
    goto LABEL_73;
    switch ( v19 )
    {
    case 0x6C3BD32LL:
        v36 = "phantom forces";
        v37 = 14;
        goto LABEL_72;
    case 0x45A24869LL:
        v36 = "bad business";
        v37 = 12;
    LABEL_72:
        crime_printf((int)"%.*s -> game %s\n", v37, v36, "supported");
        break;
    case 0x11CC7B71FLL:
        v36 = "blade ball";
        v37 = 10;
        goto LABEL_72;
    }
LABEL_73:
    if ( qword_141D2ADE0 )
    {
        v38 = &qword_141D2ADD0;
        if ( (unsigned __int64)qword_141D2ADE8 > 0xF )
        v38 = (__int64 *)qword_141D2ADD0;
        crime_printf((int)"%s", v38);
    }
LABEL_77:
    qword_141D31F58 = g_datamodel;
    qword_141D31F50 = g_visualengine;
    qword_141D31F60 = g_workspace;
    qword_141D31F48 = g_players_svc;
    qword_141D31F40 = v19;
    _InterlockedIncrement(&dword_141D2F4C0);
    _InterlockedExchange(&dword_141D2F4D8, 0);
    UNLOCK(g_attach_mtx);
    return 1;
}
