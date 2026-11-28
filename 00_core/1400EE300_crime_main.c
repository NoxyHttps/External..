/* crime_main @ 0x1400EE300  size 0x2242 */
__int64 crime_main()
{
    HWND ConsoleWindow;
    __int64 * v1;
    LSTATUS Value; // ebx
    UINT v3; // r9d
    const CHAR * v4;
    const CHAR * v5;
    __int64 v7;
    HINSTANCE hInstance; // rbx
    int SystemMetrics;
    int v10;
    HWND v11;
    __int64 v12;
    __int64 v13;
    HRESULT v14; // eax
    __int64 v15;
    char v16;
    char * v17;
    DWORD * v18;
    __int64 * v19;
    DWORD * v20;
    __int64 v21;
    DWORD process_id_by_name;
    HANDLE v23;
    __int64 * v24;
    __int64 v25;
    BYTE *v26; // rbx
    __int64 * v27;
    __int64 v28;
    BYTE *v29; // rbx
    int v30;
    HKEY v31; // rbx
    int v32;
    __int64 v33;
    __int64 * v34;
    __int64 * v35;
    _QWORD * v36;
    _QWORD * v37;
    int v38;
    int v39;
    __int64 v40;
    __int64 * v41;
    HKEY v42; // rax
    __int64 * v43;
    HKEY v44; // rax
    HKEY v45; // rax
    HKEY v46; // rax
    HKEY v47; // rax
    HKEY v48; // rax
    HKEY v49; // rax
    HKEY v50; // rax
    HKEY v51; // rax
    HKEY v52; // rax
    HKEY v53; // rax
    HKEY v54; // rax
    HKEY v55; // rax
    HKEY v56; // rax
    HKEY v57; // rax
    HKEY v58; // rax
    HKEY v59; // rax
    HKEY v60; // rax
    HKEY v61; // rax
    HKEY v62; // rax
    HKEY v63; // rax
    HKEY v64; // rax
    HKEY v65; // rax
    HKEY v66; // rax
    HKEY v67; // rax
    HKEY v68; // rax
    HKEY v69; // rax
    HKEY v70; // rax
    char v71;
    HKEY v72; // rax
    HKEY v73; // rax
    HKEY v74; // rax
    HKEY v75; // rax
    DWORD v76;
    __int64 * v77;
    __int64 * v78;
    struct tagRECT *p_Rect; // rax
    bool v80;
    char v81;
    const char * v82;
    __int64 v83;
    __int64 v84;
    __int64 v85;
    __int64 v86;
    __int64 v87;
    __int64 v88;
    __int64 v89;
    __int64 v90;
    __int64 v91;
    char * v92;
    DWORD * v93;
    bool v94;
    __int64 v95;
    __int64 v96;
    __int64 v97;
    __int64 v98;
    HWND ForegroundWindow;
    HWND v100;
    HWND v101;
    HWND v102;
    __int64 * v103;
    HKEY v104; // rax
    __int64 v105;
    int cyTopHeight;
    int cyBottomHeight;
    __int64 * v108;
    char * v109[4]; /* BYREF */
    BYTE Data[8]; // [rsp+80h] [rbp-80h] BYREF
    DXGI_SWAP_CHAIN_DESC pSwapChainDesc; // [rsp+90h] [rbp-70h] BYREF
    MARGINS pMarInset; // [rsp+E0h] [rbp-20h] BYREF
    __int64 v113;
    __int64 v114;
    struct tagRECT v115; // [rsp+100h] [rbp+0h] BYREF
    HKEY hKey[2]; // [rsp+110h] [rbp+10h] BYREF
    __int64 v117;
    __int64 v118;
    DWORD cbData[2]; /* BYREF */
    struct tagRECT Rect; // [rsp+138h] [rbp+38h] BYREF
    __int64 v121;
    unsigned __int64 v122;
    cbData[0] = 0;
    ConsoleWindow = GetConsoleWindow();
    if ( ConsoleWindow )
    {
        ShowWindow(ConsoleWindow, 0);
        FreeConsole();
    }
    hKey[0] = (HKEY)100;
    SLEEP_MS(?);
    hKey[0] = nullptr;
    if ( RegOpenKeyExA(HKEY_CURRENT_USER, "Software\\Misty", 0, 0x20019u, hKey)
    || (*(_DWORD *)Data = 0,
    cbData[0] = 4,
    Value = RegQueryValueExA(hKey[0], "TermsAccepted", nullptr, nullptr, Data, cbData),
    RegCloseKey(hKey[0]),
    Value)
    || *(_DWORD *)Data != 1 )
    {
        if ( !(unsigned __int8)tos_dialog_run() )
        {
            v3 = 64;
            v4 = "Terms Not Accepted";
            v5 = "You must accept the Terms of Service to use this Software.\n\nExiting...";
        LABEL_8:
            MessageBoxA(nullptr, v5, v4, v3);
            return 1;
        }
        hKey[0] = nullptr;
        if ( !RegCreateKeyExA(HKEY_CURRENT_USER, "Software\\Misty", 0, nullptr, 0, 0x20006u, nullptr, hKey) )
        {
            cbData[0] = 1;
            RegSetValueExA(hKey[0], "TermsAccepted", 0, 4u, (const BYTE *)cbData, 4u);
            RegCloseKey(hKey[0]);
        }
    }
    config_load_external_json();
    v7 = qword_141D327F0;
    *(_DWORD *)(*(_QWORD *)(qword_141D327F0 + 8) + 8LL) = 80;
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 12LL) = 64;
    *(_QWORD *)(*(_QWORD *)(v7 + 8) + 72LL) = "T4";
    *(_QWORD *)(*(_QWORD *)(v7 + 8) + 32LL) = GetModuleHandleA(nullptr);
    *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL) = sub_14012EE70;
    RegisterClassExA((const WNDCLASSEXA *)(*(_QWORD *)(v7 + 8) + 8LL));
    hInstance = *(HINSTANCE *)(*(_QWORD *)(v7 + 8) + 32LL);
    SystemMetrics = GetSystemMetrics(1);
    v10 = GetSystemMetrics(0);
    **(_QWORD **)(v7 + 8) = CreateWindowExA(
    0x800A8u,
    *(LPCSTR *)(*(_QWORD *)(v7 + 8) + 72LL),
    "T4",
    0x80000000,
    0,
    0,
    v10,
    SystemMetrics,
    nullptr,
    nullptr,
    hInstance,
    nullptr);
    v11 = **(HWND **)(v7 + 8);
    if ( !v11 )
    return 1;
    SetLayeredWindowAttributes(v11, 0, 0xFFu, 2u);
    Rect = 0;
    GetClientRect(**(HWND **)(v7 + 8), &Rect);
    GetWindowRect(**(HWND **)(v7 + 8), &v115);
    hKey[0] = nullptr;
    ClientToScreen(**(HWND **)(v7 + 8), (LPPOINT)hKey);
    *(HKEY *)&pMarInset.cxLeftWidth = hKey[0];
    pMarInset.cyTopHeight = v115.right;
    pMarInset.cyBottomHeight = v115.bottom;
    DwmExtendFrameIntoClientArea(**(HWND **)(v7 + 8), &pMarInset);
    ShowWindow(**(HWND **)(v7 + 8), 5);
    UpdateWindow(**(HWND **)(v7 + 8));
    v12 = qword_141D327F0;
    pSwapChainDesc.BufferDesc.RefreshRate = 0;
    pSwapChainDesc.BufferCount = 1;
    *(_QWORD *)&pSwapChainDesc.BufferDesc.Width = 0;
    pSwapChainDesc.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    v13 = *(_QWORD *)(qword_141D327F0 + 8);
    pSwapChainDesc.OutputWindow = *(HWND *)v13;
    pSwapChainDesc.Windowed = 1;
    pSwapChainDesc.Flags = 2;
    pSwapChainDesc.SampleDesc = (DXGI_SAMPLE_DESC)2LL;
    pSwapChainDesc.BufferUsage = 32;
    hKey[0] = (HKEY)0xA0000000B000LL;
    v14 = D3D11CreateDeviceAndSwapChain(
    nullptr,
    D3D_DRIVER_TYPE_HARDWARE,
    nullptr,
    0,
    (const D3D_FEATURE_LEVEL *)hKey,
    2u,
    7u,
    &pSwapChainDesc,
    (IDXGISwapChain **)(v13 + 112),
    (ID3D11Device **)(v13 + 88),
    (D3D_FEATURE_LEVEL *)cbData,
    (ID3D11DeviceContext **)(v13 + 96));
    if ( v14 == -2005270524 )
    v14 = D3D11CreateDeviceAndSwapChain(
    nullptr,
    D3D_DRIVER_TYPE_WARP,
    nullptr,
    0,
    (const D3D_FEATURE_LEVEL *)hKey,
    2u,
    7u,
    &pSwapChainDesc,
    (IDXGISwapChain **)(*(_QWORD *)(v12 + 8) + 112LL),
    (ID3D11Device **)(*(_QWORD *)(v12 + 8) + 88LL),
    (D3D_FEATURE_LEVEL *)cbData,
    (ID3D11DeviceContext **)(*(_QWORD *)(v12 + 8) + 96LL));
    if ( v14 )
    MessageBoxA(nullptr, "This software can not run on your computer.", "Critical Problem", 0x10u);
    *(_QWORD *)Data = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, void *, BYTE *))(**(_QWORD **)(*(_QWORD *)(v12 + 8) + 112LL) + 72LL))(
    *(_QWORD *)(*(_QWORD *)(v12 + 8) + 112LL),
    0,
    &unk_141B3A328,
    Data);
    if ( !*(_QWORD *)Data )
    return 1;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(v12 + 8) + 88LL) + 72LL))(
    *(_QWORD *)(*(_QWORD *)(v12 + 8) + 88LL),
    *(_QWORD *)Data,
    0,
    *(_QWORD *)(v12 + 8) + 104LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)Data + 16LL))(*(_QWORD *)Data);
    if ( !(unsigned __int8)d3d11_init(qword_141D327F0) )
    return 1;
    v15 = *(_QWORD *)(*(_QWORD *)(qword_141D327F0 + 8) + 88LL);
    if ( !ui_sidebar && v15 )
    ui_sidebar = sub_140131750(v15, (unsigned int)&unk_1407F6E20, 0x400000, 1024, 1024);
    if ( !qword_141D2FF80 && v15 )
    qword_141D2FF80 = sub_140131750(v15, (unsigned int)&unk_1402F9CF0, 0x400000, 1024, 1024);
    *(_BYTE *)qword_141D327F0 = 1;
    SetWindowLongA(**(HWND **)(qword_141D327F0 + 8), -20, 524424);
    do
    {
        apply_streamproof(qword_141D327F0);
        v16 = keyauth_init_thread();
        sub_14012FA50(qword_141D327F0);
    }
    while ( !v16 );
    *(_BYTE *)qword_141D327F0 = 1;
    if ( !(unsigned __int8)sub_1401026E0(
    **(_QWORD **)(qword_141D327F0 + 8),
    *(_QWORD *)(*(_QWORD *)(qword_141D327F0 + 8) + 88LL),
    *(_QWORD *)(*(_QWORD *)(qword_141D327F0 + 8) + 96LL)) )
    {
        v3 = 16;
        v4 = "crime";
        v5 = "The main menu failed to initialize after login.";
        goto LABEL_8;
    }
    SetWindowLongA(**(HWND **)(qword_141D327F0 + 8), -20, 136);
    byte_141D31F6C = 1;
    v17 = aCrime_1;
    if ( (unsigned __int64)qword_141D2B280 > 0xF )
    v17 = *(char **)aCrime_1;
    crime_printf((int)"=== %s ===\n\n", v17);
    crime_printf((int)"Waiting for Roblox...\n");
    v18 = (DWORD *)g_proc;
    pMarInset = 0;
    std_string_assign((unsigned __int64 *)&pMarInset, (__int64)"RobloxPlayerBeta.exe", 0x14u);
    LODWORD(v18) = find_process_id_by_name(v18, (char *)&pMarInset);
    if ( !(_DWORD)v18 )
    {
        do
        {
            apply_streamproof(qword_141D327F0);
            imgui_draw_main_menu();
            sub_14012FA50(qword_141D327F0);
            hKey[0] = (HKEY)500;
            SLEEP_MS(?);
            v20 = (DWORD *)g_proc;
            pMarInset = 0;
            std_string_assign((unsigned __int64 *)&pMarInset, (__int64)"RobloxPlayerBeta.exe", 0x14u);
            LODWORD(v20) = find_process_id_by_name(v20, (char *)&pMarInset);
        }
        while ( !(_DWORD)v20 );
    }
    crime_printf((int)"Roblox found!\n");
    while ( 1 )
    {
        v21 = g_proc;
        pMarInset = 0;
        std_string_assign((unsigned __int64 *)&pMarInset, (__int64)"RobloxPlayerBeta.exe", 0x14u);
        process_id_by_name = find_process_id_by_name((DWORD *)v21, (char *)&pMarInset);
        if ( process_id_by_name )
        {
            v23 = OpenProcess(0x1FFFFFu, 0, process_id_by_name);
            if ( (((unsigned __int64)v23 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
            break;
        }
        apply_streamproof(qword_141D327F0);
        imgui_draw_main_menu();
        sub_14012FA50(qword_141D327F0);
        hKey[0] = (HKEY)500;
        SLEEP_MS(?);
    }
    *(_QWORD *)(v21 + 16) = v23;
    crime_printf((int)"Attached to Roblox!\n");
    v25 = g_proc;
    pMarInset = 0;
    std_string_assign((unsigned __int64 *)&pMarInset, (__int64)"RobloxPlayerBeta.exe", 0x14u);
    v26 = sub_1400CE2E0(v25, &pMarInset);
    if ( !v26 )
    {
        do
        {
            apply_streamproof(qword_141D327F0);
            imgui_draw_main_menu();
            sub_14012FA50(qword_141D327F0);
            hKey[0] = (HKEY)500;
            SLEEP_MS(?);
            v28 = g_proc;
            pMarInset = 0;
            std_string_assign((unsigned __int64 *)&pMarInset, (__int64)"RobloxPlayerBeta.exe", 0x14u);
            v29 = sub_1400CE2E0(v28, &pMarInset);
        }
        while ( !v29 );
    }
    crime_printf((int)"Module found!\n");
    crime_printf((int)"Waiting for game to load...\n");
    while ( 2 )
    {
        hKey[0] = nullptr;
        RPM(*(_QWORD *)(g_proc + 8) + 149171352LL, hKey, 8);
        v31 = hKey[0];
        v32 = v30 % 10;
        if ( v30 == 10 * (v30 / 10) )
        crime_printf((int)"[DBG] module=0x%llX  FakeDataModel ptr=0x%llX\n", *(_QWORD *)(g_proc + 8), hKey[0]);
        if ( !v31 )
        goto LABEL_61;
        *(_QWORD *)cbData = 0;
        RPM((__int64)(v31 + 126), cbData, 8);
        v33 = *(_QWORD *)cbData;
        g_datamodel = *(_QWORD *)cbData;
        if ( !v32 )
        {
            crime_printf((int)"[DBG] RealDataModel=0x%llX\n", *(_QWORD *)cbData);
            v33 = g_datamodel;
        }
        if ( !v33 )
        goto LABEL_61;
        pMarInset = 0;
        get_children((__int64)&dword_141D32748, (unsigned __int64 *)&pMarInset);
        v34 = *(__int64 **)&pMarInset.cxLeftWidth;
        v35 = *(__int64 **)&pMarInset.cyTopHeight;
        if ( *(_QWORD *)&pMarInset.cxLeftWidth == *(_QWORD *)&pMarInset.cyTopHeight )
        {
        LABEL_57:
            goto LABEL_58;
        }
        while ( 1 )
        {
            v36 = (_QWORD *)sub_140131BF0(v34, v109);
            v37 = v36[3] <= 0xFu ? v36 : (_QWORD *)*v36;
            if ( v36[2] == 7 )
            break;
        LABEL_56:
            if ( ++v34 == v35 )
            goto LABEL_57;
        }
        v38 = 2036427856 - *(_DWORD *)v37;
        if ( *(_DWORD *)v37 == 2036427856 )
        {
            v39 = *((unsigned __int16 *)v37 + 2);
            v38 = 29285 - v39;
            if ( v39 == 29285 )
            v38 = 115 - *((unsigned __int8 *)v37 + 6);
        }
        if ( v38 )
        goto LABEL_56;
        v40 = *v34;
    LABEL_58:
        g_players_svc = v40;
        if ( !v32 )
        {
            crime_printf((int)"[DBG] Players=0x%llX\n", v40);
            v40 = g_players_svc;
        }
        if ( !v40 )
        {
        LABEL_61:
            ++v30;
            apply_streamproof(qword_141D327F0);
            imgui_draw_main_menu();
            sub_14012FA50(qword_141D327F0);
            hKey[0] = (HKEY)500;
            SLEEP_MS(?);
            continue;
        }
        break;
    }
    hKey[0] = nullptr;
    RPM(*(_QWORD *)(g_proc + 8) + 138868584LL, hKey, 8);
    g_visualengine = (__int64)hKey[0];
    crime_printf((int)"Game loaded!\n");
    v42 = (HKEY)operator_new(8);
    *(_QWORD *)v42 = player_cache_thread;
    hKey[0] = v42;
    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
    nullptr,
    0,
    (LPCWSTR)thread_trampoline,
    0,
    (__int64)&pMarInset.cyTopHeight);
    if ( !*(_QWORD *)&pMarInset.cxLeftWidth )
    {
        pMarInset.cyTopHeight = 0;
        assert_fail(6);
    }
    if ( !pMarInset.cyTopHeight || (v115 = (struct tagRECT)pMarInset, (unsigned int)sub_14025DB60(&v115)) )
    assert_fail(1);
    pMarInset = 0;
    hKey[0] = (HKEY)25;
    SLEEP_MS(?);
    if ( attach_roblox_datamodel(1) )
    {
        v44 = (HKEY)operator_new(8);
        *(_QWORD *)v44 = attach_refresh_thread;
        hKey[0] = v44;
        *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
        nullptr,
        0,
        (LPCWSTR)thread_trampoline,
        0,
        (__int64)&pMarInset.cyTopHeight);
        if ( *(_QWORD *)&pMarInset.cxLeftWidth )
        {
            if ( pMarInset.cyTopHeight )
            {
                v115 = (struct tagRECT)pMarInset;
                if ( !(unsigned int)sub_14025DB60(&v115) )
                {
                    pMarInset = 0;
                    v45 = (HKEY)operator_new(8);
                    *(_QWORD *)v45 = aimbot_thread;
                    hKey[0] = v45;
                    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                    nullptr,
                    0,
                    (LPCWSTR)thread_trampoline,
                    0,
                    (__int64)&pMarInset.cyTopHeight);
                    if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                    {
                        if ( pMarInset.cyTopHeight )
                        {
                            v115 = (struct tagRECT)pMarInset;
                            if ( !(unsigned int)sub_14025DB60(&v115) )
                            {
                                pMarInset = 0;
                                v46 = (HKEY)operator_new(8);
                                *(_QWORD *)v46 = triggerbot_thread;
                                hKey[0] = v46;
                                *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                                nullptr,
                                0,
                                (LPCWSTR)thread_trampoline,
                                0,
                                (__int64)&pMarInset.cyTopHeight);
                                if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                {
                                    if ( pMarInset.cyTopHeight )
                                    {
                                        v115 = (struct tagRECT)pMarInset;
                                        if ( !(unsigned int)sub_14025DB60(&v115) )
                                        {
                                            pMarInset = 0;
                                            v47 = (HKEY)operator_new(8);
                                            *(_QWORD *)v47 = raycast_hook_manager_thread;
                                            hKey[0] = v47;
                                            *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                                            nullptr,
                                            0,
                                            (LPCWSTR)thread_trampoline,
                                            0,
                                            (__int64)&pMarInset.cyTopHeight);
                                            if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                            {
                                                if ( pMarInset.cyTopHeight )
                                                {
                                                    v115 = (struct tagRECT)pMarInset;
                                                    if ( !(unsigned int)sub_14025DB60(&v115) )
                                                    {
                                                        pMarInset = 0;
                                                        v48 = (HKEY)operator_new(8);
                                                        *(_QWORD *)v48 = hitsound_thread;
                                                        hKey[0] = v48;
                                                        *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                                                        nullptr,
                                                        0,
                                                        (LPCWSTR)thread_trampoline,
                                                        0,
                                                        (__int64)&pMarInset.cyTopHeight);
                                                        if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                        {
                                                            if ( pMarInset.cyTopHeight )
                                                            {
                                                                v115 = (struct tagRECT)pMarInset;
                                                                if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                {
                                                                    pMarInset = 0;
                                                                    v49 = (HKEY)operator_new(8);
                                                                    *(_QWORD *)v49 = hit_tracers_thread;
                                                                    hKey[0] = v49;
                                                                    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                                                                    nullptr,
                                                                    0,
                                                                    (LPCWSTR)thread_trampoline,
                                                                    0,
                                                                    (__int64)&pMarInset.cyTopHeight);
                                                                    if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                    {
                                                                        if ( pMarInset.cyTopHeight )
                                                                        {
                                                                            v115 = (struct tagRECT)pMarInset;
                                                                            if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                            {
                                                                                pMarInset = 0;
                                                                                v50 = (HKEY)operator_new(8);
                                                                                *(_QWORD *)v50 = orbit_thread;
                                                                                hKey[0] = v50;
                                                                                *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                                                                                nullptr,
                                                                                0,
                                                                                (LPCWSTR)thread_trampoline,
                                                                                0,
                                                                                (__int64)&pMarInset.cyTopHeight);
                                                                                if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                {
                                                                                    if ( pMarInset.cyTopHeight )
                                                                                    {
                                                                                        v115 = (struct tagRECT)pMarInset;
                                                                                        if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                        {
                                                                                            pMarInset = 0;
                                                                                            v51 = (HKEY)operator_new(8);
                                                                                            *(_QWORD *)v51 = rapidfire_thread;
                                                                                            hKey[0] = v51;
                                                                                            *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                                                                                            nullptr,
                                                                                            0,
                                                                                            (LPCWSTR)thread_trampoline,
                                                                                            0,
                                                                                            (__int64)&pMarInset.cyTopHeight);
                                                                                            if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                            {
                                                                                                if ( pMarInset.cyTopHeight )
                                                                                                {
                                                                                                    v115 = (struct tagRECT)pMarInset;
                                                                                                    if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                    {
                                                                                                        pMarInset = 0;
                                                                                                        v52 = (HKEY)operator_new(8);
                                                                                                        *(_QWORD *)v52 = hitbox_expander_thread;
                                                                                                        hKey[0] = v52;
                                                                                                        *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                                                                                                        nullptr,
                                                                                                        0,
                                                                                                        (LPCWSTR)thread_trampoline,
                                                                                                        0,
                                                                                                        (__int64)&pMarInset.cyTopHeight);
                                                                                                        if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                        {
                                                                                                            if ( pMarInset.cyTopHeight )
                                                                                                            {
                                                                                                                v115 = (struct tagRECT)pMarInset;
                                                                                                                if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                {
                                                                                                                    pMarInset = 0;
                                                                                                                    v53 = (HKEY)operator_new(8);
                                                                                                                    *(_QWORD *)v53 = spin360_thread;
                                                                                                                    hKey[0] = v53;
                                                                                                                    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(
                                                                                                                    nullptr,
                                                                                                                    0,
                                                                                                                    (LPCWSTR)thread_trampoline,
                                                                                                                    0,
                                                                                                                    (__int64)&pMarInset.cyTopHeight);
                                                                                                                    if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                    {
                                                                                                                        if ( pMarInset.cyTopHeight )
                                                                                                                        {
                                                                                                                            v115 = (struct tagRECT)pMarInset;
                                                                                                                            if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                            {
                                                                                                                                pMarInset = 0;
                                                                                                                                v54 = (HKEY)operator_new(8);
                                                                                                                                *(_QWORD *)v54 = spinbot_thread;
                                                                                                                                hKey[0] = v54;
                                                                                                                                *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                {
                                                                                                                                    if ( pMarInset.cyTopHeight )
                                                                                                                                    {
                                                                                                                                        v115 = (struct tagRECT)pMarInset;
                                                                                                                                        if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                        {
                                                                                                                                            pMarInset = 0;
                                                                                                                                            v55 = (HKEY)operator_new(8);
                                                                                                                                            *(_QWORD *)v55 = noclip_thread;
                                                                                                                                            hKey[0] = v55;
                                                                                                                                            *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                            if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                            {
                                                                                                                                                if ( pMarInset.cyTopHeight )
                                                                                                                                                {
                                                                                                                                                    v115 = (struct tagRECT)pMarInset;
                                                                                                                                                    if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                    {
                                                                                                                                                        pMarInset = 0;
                                                                                                                                                        v56 = (HKEY)operator_new(8);
                                                                                                                                                        *(_QWORD *)v56 = void_hide_thread;
                                                                                                                                                        hKey[0] = v56;
                                                                                                                                                        *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                        if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                        {
                                                                                                                                                            if ( pMarInset.cyTopHeight )
                                                                                                                                                            {
                                                                                                                                                                v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                {
                                                                                                                                                                    pMarInset = 0;
                                                                                                                                                                    v57 = (HKEY)operator_new(8);
                                                                                                                                                                    *(_QWORD *)v57 = hipheight_thread;
                                                                                                                                                                    hKey[0] = v57;
                                                                                                                                                                    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                    if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                    {
                                                                                                                                                                        if ( pMarInset.cyTopHeight )
                                                                                                                                                                        {
                                                                                                                                                                            v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                            if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                            {
                                                                                                                                                                                pMarInset = 0;
                                                                                                                                                                                v58 = (HKEY)operator_new(8);
                                                                                                                                                                                *(_QWORD *)v58 = no_jump_cooldown_thread;
                                                                                                                                                                                hKey[0] = v58;
                                                                                                                                                                                *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                {
                                                                                                                                                                                    if ( pMarInset.cyTopHeight )
                                                                                                                                                                                    {
                                                                                                                                                                                        v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                        if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                        {
                                                                                                                                                                                            pMarInset = 0;
                                                                                                                                                                                            v59 = (HKEY)operator_new(8);
                                                                                                                                                                                            *(_QWORD *)v59 = movement_spawn_threads;
                                                                                                                                                                                            hKey[0] = v59;
                                                                                                                                                                                            *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                            if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                            {
                                                                                                                                                                                                if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                {
                                                                                                                                                                                                    v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                    if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                    {
                                                                                                                                                                                                        pMarInset = 0;
                                                                                                                                                                                                        v60 = (HKEY)operator_new(8);
                                                                                                                                                                                                        *(_QWORD *)v60 = gravity_thread;
                                                                                                                                                                                                        hKey[0] = v60;
                                                                                                                                                                                                        *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                        if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                        {
                                                                                                                                                                                                            if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                            {
                                                                                                                                                                                                                v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                {
                                                                                                                                                                                                                    pMarInset = 0;
                                                                                                                                                                                                                    v61 = (HKEY)operator_new(8);
                                                                                                                                                                                                                    *(_QWORD *)v61 = fog_spawn;
                                                                                                                                                                                                                    hKey[0] = v61;
                                                                                                                                                                                                                    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                    if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                    {
                                                                                                                                                                                                                        if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                        {
                                                                                                                                                                                                                            v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                            if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                pMarInset = 0;
                                                                                                                                                                                                                                v62 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                *(_QWORD *)v62 = exposure_spawn;
                                                                                                                                                                                                                                hKey[0] = v62;
                                                                                                                                                                                                                                *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                    if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                        if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                            pMarInset = 0;
                                                                                                                                                                                                                                            v63 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                            *(_QWORD *)v63 = clocktime_spawn;
                                                                                                                                                                                                                                            hKey[0] = v63;
                                                                                                                                                                                                                                            *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                            if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                    v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                    if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                        pMarInset = 0;
                                                                                                                                                                                                                                                        v64 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                        *(_QWORD *)v64 = shadows_spawn;
                                                                                                                                                                                                                                                        hKey[0] = v64;
                                                                                                                                                                                                                                                        *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                        if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                            if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                    pMarInset = 0;
                                                                                                                                                                                                                                                                    v65 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                    *(_QWORD *)v65 = guard_check_icall_nop;
                                                                                                                                                                                                                                                                    hKey[0] = v65;
                                                                                                                                                                                                                                                                    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                    if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                        if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                            v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                            if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                pMarInset = 0;
                                                                                                                                                                                                                                                                                v66 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                *(_QWORD *)v66 = headless_thread;
                                                                                                                                                                                                                                                                                hKey[0] = v66;
                                                                                                                                                                                                                                                                                *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                    if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                        v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                        if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                            pMarInset = 0;
                                                                                                                                                                                                                                                                                            v67 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                            *(_QWORD *)v67 = korblox_thread;
                                                                                                                                                                                                                                                                                            hKey[0] = v67;
                                                                                                                                                                                                                                                                                            *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                            if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                    v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                                    if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                        pMarInset = 0;
                                                                                                                                                                                                                                                                                                        v68 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                                        *(_QWORD *)v68 = desync_thread;
                                                                                                                                                                                                                                                                                                        hKey[0] = v68;
                                                                                                                                                                                                                                                                                                        *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                                        if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                                            if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                                                if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                    pMarInset = 0;
                                                                                                                                                                                                                                                                                                                    v69 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                                                    *(_QWORD *)v69 = display_fps_thread;
                                                                                                                                                                                                                                                                                                                    hKey[0] = v69;
                                                                                                                                                                                                                                                                                                                    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                                                    if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                        if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                                                            v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                                                            if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                                pMarInset = 0;
                                                                                                                                                                                                                                                                                                                                v70 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                                                                *(_QWORD *)v70 = antiafk_thread;
                                                                                                                                                                                                                                                                                                                                hKey[0] = v70;
                                                                                                                                                                                                                                                                                                                                v71 = 3;
                                                                                                                                                                                                                                                                                                                                *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                                                                if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                    if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                        v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                                                                        if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                                                                            pMarInset = 0;
                                                                                                                                                                                                                                                                                                                                            v72 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                                                                            *(_QWORD *)v72 = uncap_fps_thread;
                                                                                                                                                                                                                                                                                                                                            hKey[0] = v72;
                                                                                                                                                                                                                                                                                                                                            *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                                                                            if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                                                if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                    v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                                                                                    if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                        pMarInset = 0;
                                                                                                                                                                                                                                                                                                                                                        v73 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                                                                                        *(_QWORD *)v73 = freeze_players_thread;
                                                                                                                                                                                                                                                                                                                                                        hKey[0] = v73;
                                                                                                                                                                                                                                                                                                                                                        *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                                                                                        if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                                                                                            if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                                                                v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                                                                                                if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                    pMarInset = 0;
                                                                                                                                                                                                                                                                                                                                                                    v74 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                                                                                                    *(_QWORD *)v74 = hide_console_thread;
                                                                                                                                                                                                                                                                                                                                                                    hKey[0] = v74;
                                                                                                                                                                                                                                                                                                                                                                    *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                                                                                                    if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                        if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                                                                                                            v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                                                                                                            if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                                                                                pMarInset = 0;
                                                                                                                                                                                                                                                                                                                                                                                v75 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                                                                                                                *(_QWORD *)v75 = worldfx_thread;
                                                                                                                                                                                                                                                                                                                                                                                hKey[0] = v75;
                                                                                                                                                                                                                                                                                                                                                                                v76 = -4;
                                                                                                                                                                                                                                                                                                                                                                                *(_QWORD *)&pMarInset.cxLeftWidth = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                                                                                                                if ( *(_QWORD *)&pMarInset.cxLeftWidth )
                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                    if ( pMarInset.cyTopHeight )
                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                        v115 = (struct tagRECT)pMarInset;
                                                                                                                                                                                                                                                                                                                                                                                        if ( !(unsigned int)sub_14025DB60(&v115) )
                                                                                                                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                                                                                                                            pMarInset = 0;
                                                                                                                                                                                                                                                                                                                                                                                            hKey[0] = (HKEY)25;
                                                                                                                                                                                                                                                                                                                                                                                            SLEEP_MS(?);
                                                                                                                                                                                                                                                                                                                                                                                            if ( qword_141D2B298 )
                                                                                                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                                                                                                v78 = &qword_141D2B288;
                                                                                                                                                                                                                                                                                                                                                                                                config_game_dir_path((unsigned __int64 *)&Rect, (__int64)&qword_141D2B288);
                                                                                                                                                                                                                                                                                                                                                                                                if ( !v121 )
                                                                                                                                                                                                                                                                                                                                                                                                goto LABEL_168;
                                                                                                                                                                                                                                                                                                                                                                                                p_Rect = &Rect;
                                                                                                                                                                                                                                                                                                                                                                                                if ( v122 > 0xF )
                                                                                                                                                                                                                                                                                                                                                                                                p_Rect = *(struct tagRECT **)&Rect.left;
                                                                                                                                                                                                                                                                                                                                                                                                *(_QWORD *)&pMarInset.cxLeftWidth = p_Rect;
                                                                                                                                                                                                                                                                                                                                                                                                *(_QWORD *)&pMarInset.cyTopHeight = v121;
                                                                                                                                                                                                                                                                                                                                                                                                sub_1400C9940(v109, (__int64 *)&pMarInset.cxLeftWidth);
                                                                                                                                                                                                                                                                                                                                                                                                cbData[0] = 15;
                                                                                                                                                                                                                                                                                                                                                                                                *(_QWORD *)&v115.left = 0;
                                                                                                                                                                                                                                                                                                                                                                                                *(_QWORD *)&v115.right = &off_141D2A9B8;
                                                                                                                                                                                                                                                                                                                                                                                                v80 = sub_1400BEC80((const WCHAR *)v109, (__int64)&v115);
                                                                                                                                                                                                                                                                                                                                                                                                if ( v115.left )
                                                                                                                                                                                                                                                                                                                                                                                                sub_1400BE530((__int64)"exists", (__int128 *)&v115.left, (__int64)v109);
                                                                                                                                                                                                                                                                                                                                                                                                if ( v80 )
                                                                                                                                                                                                                                                                                                                                                                                                else
                                                                                                                                                                                                                                                                                                                                                                                            LABEL_168:
                                                                                                                                                                                                                                                                                                                                                                                                if ( (v71 & 4) != 0 )
                                                                                                                                                                                                                                                                                                                                                                                                sub_1400C8E50(v109);
                                                                                                                                                                                                                                                                                                                                                                                                if ( v81 )
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    config_deserialize_json((__int64)&qword_141D2B288);
                                                                                                                                                                                                                                                                                                                                                                                                    v82 = "Autoloaded config: %s\n";
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                else
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    v82 = "Autoload config '%s' not found, using defaults\n";
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                if ( (unsigned __int64)qword_141D2B2A0 > 0xF )
                                                                                                                                                                                                                                                                                                                                                                                                v78 = (__int64 *)qword_141D2B288;
                                                                                                                                                                                                                                                                                                                                                                                                crime_printf((int)v82, v78);
                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                            v83 = 16;
                                                                                                                                                                                                                                                                                                                                                                                            if ( dword_141D33C80 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 16LL) )
                                                                                                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                                                                                                once_begin(&dword_141D33C80);
                                                                                                                                                                                                                                                                                                                                                                                                if ( dword_141D33C80 == -1 )
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    v84 = qpc_freq_scaled(v83);
                                                                                                                                                                                                                                                                                                                                                                                                    v86 = qpc_ticks_scaled(v85);
                                                                                                                                                                                                                                                                                                                                                                                                    if ( v84 == 10000000 )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        v87 = 100 * v86;
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    else if ( v84 == 24000000 )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        v87 = 41 * v86 + 2 * v86 / 3;
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    else
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        v87 = 1000000000 * (v86 / v84) + 1000000000 * (v86 % v84) / v84;
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    qword_141D35018 = v87;
                                                                                                                                                                                                                                                                                                                                                                                                    once_end(&dword_141D33C80);
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                            while ( 1 )
                                                                                                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                                                                                                v88 = qpc_freq_scaled(v83);
                                                                                                                                                                                                                                                                                                                                                                                                v90 = qpc_ticks_scaled(v89);
                                                                                                                                                                                                                                                                                                                                                                                                if ( v88 == 10000000 )
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    v91 = 100 * v90;
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                else if ( v88 == 24000000 )
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    v91 = 41 * v90 + 2 * v90 / 3;
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                else
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    v91 = 1000000000 * (v90 / v88) + 1000000000 * (v90 % v88) / v88;
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                if ( v91 - qword_141D35018 >= 500000001 )
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    *(_DWORD *)Data = 0;
                                                                                                                                                                                                                                                                                                                                                                                                    v92 = *(char **)(g_proc + 16);
                                                                                                                                                                                                                                                                                                                                                                                                    v94 = true;
                                                                                                                                                                                                                                                                                                                                                                                                    if ( (unsigned __int64)(v92 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && (!GetExitCodeProcess(v92, (LPDWORD)Data) || *(_DWORD *)Data == 259) )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        v93 = (DWORD *)g_proc;
                                                                                                                                                                                                                                                                                                                                                                                                        *(_OWORD *)hKey = 0;
                                                                                                                                                                                                                                                                                                                                                                                                        std_string_assign((unsigned __int64 *)hKey, (__int64)"RobloxPlayerBeta.exe", 0x14u);
                                                                                                                                                                                                                                                                                                                                                                                                        v76 |= 1u;
                                                                                                                                                                                                                                                                                                                                                                                                        cbData[0] = v76;
                                                                                                                                                                                                                                                                                                                                                                                                        if ( (unsigned int)find_process_id_by_name(v93, (char *)hKey) )
                                                                                                                                                                                                                                                                                                                                                                                                        v94 = false;
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    if ( (v76 & 1) != 0 )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        v76 &= ~1u;
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    if ( v94 )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        sub_14010F120();
                                                                                                                                                                                                                                                                                                                                                                                                        *(_BYTE *)sub_140094080() = 0;
                                                                                                                                                                                                                                                                                                                                                                                                        sub_1402751AC(0);
                                                                                                                                                                                                                                                                                                                                                                                                        __debugbreak();
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    v95 = qpc_freq_scaled(v92);
                                                                                                                                                                                                                                                                                                                                                                                                    v97 = qpc_ticks_scaled(v96);
                                                                                                                                                                                                                                                                                                                                                                                                    if ( v95 == 10000000 )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        v98 = 100 * v97;
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    else if ( v95 == 24000000 )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        v98 = 2 * v97 / 2 + 41 * v97;
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    else
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        v98 = 1000000000 * (v97 % v95) / v95 + 1000000000 * (v97 / v95);
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    qword_141D35018 = v98;
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                apply_streamproof(qword_141D327F0);
                                                                                                                                                                                                                                                                                                                                                                                                ForegroundWindow = GetForegroundWindow();
                                                                                                                                                                                                                                                                                                                                                                                                v100 = roblox_hwnd();
                                                                                                                                                                                                                                                                                                                                                                                                v101 = v100;
                                                                                                                                                                                                                                                                                                                                                                                                if ( !v100 || (v102 = **(HWND **)(qword_141D327F0 + 8), !IsWindow(v100)) || ForegroundWindow == v101 || ForegroundWindow == v102 )
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    overlay_frame(qword_141D327F0);
                                                                                                                                                                                                                                                                                                                                                                                                    if ( g_datamodel && (hKey[0] = nullptr, RPM(g_datamodel + 400 /* DataModel game id */, hKey, 8), hKey[0] == (HKEY)0x11CC7B71FLL) && ui_auto_parry )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        if ( !byte_141D2F53D )
                                                                                                                                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                                                                                                                                            byte_141D2F53D = 1;
                                                                                                                                                                                                                                                                                                                                                                                                            v104 = (HKEY)operator_new(8);
                                                                                                                                                                                                                                                                                                                                                                                                            *(_QWORD *)v104 = autoparry_thread;
                                                                                                                                                                                                                                                                                                                                                                                                            hKey[0] = v104;
                                                                                                                                                                                                                                                                                                                                                                                                            v76 |= 2u;
                                                                                                                                                                                                                                                                                                                                                                                                            v105 = sub_1402725CC(nullptr, 0, (LPCWSTR)thread_trampoline, 0, (__int64)&pMarInset.cyTopHeight);
                                                                                                                                                                                                                                                                                                                                                                                                            *(_QWORD *)&pMarInset.cxLeftWidth = v105;
                                                                                                                                                                                                                                                                                                                                                                                                            if ( !v105 )
                                                                                                                                                                                                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                                                                                                                                                                                                pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                                                                                                                                                assert_fail(6);
                                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                                            if ( DWORD2(xmmword_141D2F560) )
                                                                                                                                                                                                                                                                                                                                                                                                            sub_1402726B8();
                                                                                                                                                                                                                                                                                                                                                                                                            cyTopHeight = pMarInset.cyTopHeight;
                                                                                                                                                                                                                                                                                                                                                                                                            cyBottomHeight = pMarInset.cyBottomHeight;
                                                                                                                                                                                                                                                                                                                                                                                                            pMarInset = 0;
                                                                                                                                                                                                                                                                                                                                                                                                            *(_QWORD *)&xmmword_141D2F560 = v105;
                                                                                                                                                                                                                                                                                                                                                                                                            DWORD2(xmmword_141D2F560) = cyTopHeight;
                                                                                                                                                                                                                                                                                                                                                                                                            HIDWORD(xmmword_141D2F560) = cyBottomHeight;
                                                                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    else if ( byte_141D2F53D )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        byte_141D2F53D = 0;
                                                                                                                                                                                                                                                                                                                                                                                                        if ( DWORD2(xmmword_141D2F560) )
                                                                                                                                                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                                                                                                                                            if ( DWORD2(xmmword_141D2F560) == GetCurrentThreadId() )
                                                                                                                                                                                                                                                                                                                                                                                                            assert_fail(5);
                                                                                                                                                                                                                                                                                                                                                                                                            *(_OWORD *)hKey = xmmword_141D2F560;
                                                                                                                                                                                                                                                                                                                                                                                                            if ( (unsigned int)sub_14025DD70(hKey, 0) )
                                                                                                                                                                                                                                                                                                                                                                                                            assert_fail(2);
                                                                                                                                                                                                                                                                                                                                                                                                            xmmword_141D2F560 = 0;
                                                                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                    imgui_draw_main_menu();
                                                                                                                                                                                                                                                                                                                                                                                                    sub_14012FA50(qword_141D327F0);
                                                                                                                                                                                                                                                                                                                                                                                                    if ( cfg_menu_performance_mode )
                                                                                                                                                                                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                                                                                                                                                                                        hKey[0] = (HKEY)1;
                                                                                                                                                                                                                                                                                                                                                                                                        SLEEP_MS(?);
                                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                else
                                                                                                                                                                                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                                                                                                                                                                                    sub_14012FA50(qword_141D327F0);
                                                                                                                                                                                                                                                                                                                                                                                                    hKey[0] = (HKEY)100;
                                                                                                                                                                                                                                                                                                                                                                                                    SLEEP_MS(?);
                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                    assert_fail(1);
                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                                                                                                                assert_fail(6);
                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                                        assert_fail(1);
                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                    pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                                                                                                    assert_fail(6);
                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                            assert_fail(1);
                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                        pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                                                                                        assert_fail(6);
                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                assert_fail(1);
                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                            pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                                                                            assert_fail(6);
                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                    assert_fail(1);
                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                                                                assert_fail(6);
                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                        assert_fail(1);
                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                    pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                                                    assert_fail(6);
                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                            assert_fail(1);
                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                        pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                                        assert_fail(6);
                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                assert_fail(1);
                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                            pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                            assert_fail(6);
                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                        assert_fail(1);
                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                    assert_fail(1);
                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                                assert_fail(6);
                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                        assert_fail(1);
                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                    pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                                    assert_fail(6);
                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                            assert_fail(1);
                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                        pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                                        assert_fail(6);
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                assert_fail(1);
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                            pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                            assert_fail(6);
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    assert_fail(1);
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                                assert_fail(6);
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        assert_fail(1);
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                                    assert_fail(6);
                                                                                                                                                                                                                }
                                                                                                                                                                                                            }
                                                                                                                                                                                                            assert_fail(1);
                                                                                                                                                                                                        }
                                                                                                                                                                                                        pMarInset.cyTopHeight = 0;
                                                                                                                                                                                                        assert_fail(6);
                                                                                                                                                                                                    }
                                                                                                                                                                                                }
                                                                                                                                                                                                assert_fail(1);
                                                                                                                                                                                            }
                                                                                                                                                                                            pMarInset.cyTopHeight = 0;
                                                                                                                                                                                            assert_fail(6);
                                                                                                                                                                                        }
                                                                                                                                                                                    }
                                                                                                                                                                                    assert_fail(1);
                                                                                                                                                                                }
                                                                                                                                                                                pMarInset.cyTopHeight = 0;
                                                                                                                                                                                assert_fail(6);
                                                                                                                                                                            }
                                                                                                                                                                        }
                                                                                                                                                                        assert_fail(1);
                                                                                                                                                                    }
                                                                                                                                                                    pMarInset.cyTopHeight = 0;
                                                                                                                                                                    assert_fail(6);
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                            assert_fail(1);
                                                                                                                                                        }
                                                                                                                                                        pMarInset.cyTopHeight = 0;
                                                                                                                                                        assert_fail(6);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                assert_fail(1);
                                                                                                                                            }
                                                                                                                                            pMarInset.cyTopHeight = 0;
                                                                                                                                            assert_fail(6);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    assert_fail(1);
                                                                                                                                }
                                                                                                                                pMarInset.cyTopHeight = 0;
                                                                                                                                assert_fail(6);
                                                                                                                            }
                                                                                                                        }
                                                                                                                        assert_fail(1);
                                                                                                                    }
                                                                                                                    pMarInset.cyTopHeight = 0;
                                                                                                                    assert_fail(6);
                                                                                                                }
                                                                                                            }
                                                                                                            assert_fail(1);
                                                                                                        }
                                                                                                        pMarInset.cyTopHeight = 0;
                                                                                                        assert_fail(6);
                                                                                                    }
                                                                                                }
                                                                                                assert_fail(1);
                                                                                            }
                                                                                            pMarInset.cyTopHeight = 0;
                                                                                            assert_fail(6);
                                                                                        }
                                                                                    }
                                                                                    assert_fail(1);
                                                                                }
                                                                                pMarInset.cyTopHeight = 0;
                                                                                assert_fail(6);
                                                                            }
                                                                        }
                                                                        assert_fail(1);
                                                                    }
                                                                    pMarInset.cyTopHeight = 0;
                                                                    assert_fail(6);
                                                                }
                                                            }
                                                            assert_fail(1);
                                                        }
                                                        pMarInset.cyTopHeight = 0;
                                                        assert_fail(6);
                                                    }
                                                }
                                                assert_fail(1);
                                            }
                                            pMarInset.cyTopHeight = 0;
                                            assert_fail(6);
                                        }
                                    }
                                    assert_fail(1);
                                }
                                pMarInset.cyTopHeight = 0;
                                assert_fail(6);
                            }
                        }
                        assert_fail(1);
                    }
                    pMarInset.cyTopHeight = 0;
                    assert_fail(6);
                }
            }
            assert_fail(1);
        }
        pMarInset.cyTopHeight = 0;
        assert_fail(6);
    }
    crime_printf((int)"failed to initialize storage\n");
    crime_printf((int)"\nPress ENTER to exit...\n");
    sub_1400F0550();
    return 1;
}
