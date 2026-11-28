/* raycast_install @ 0x1400AA5C0  size 0x941 */
char raycast_install()
{
    __int64 v1;
    int v2;
    unsigned __int64 v3;
    __int64 v4;
    __int64 v5;
    __int64 v6;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    char v10;
    const char * v11;
    __int64 v12;
    __int64 v13;
    char * v14;
    void * v15;
    SIZE_T dwPageSize;
    __int64 v17;
    __int64 v18;
    void * v19;
    char * v20;
    char v21;
    char v22;
    SIZE_T v23;
    void * v24;
    void * v25;
    unsigned __int64 v26;
    __int64 v27;
    void * v28;
    void * v29;
    void * v30;
    __int64 v31;
    __int64 v32;
    unsigned __int64 v33;
    LPCSTR * v34;
    const CHAR * v35;
    HMODULE ModuleHandleA;
    FARPROC SetProcessValidCallTargets;
    __int64 v38;
    __int64 v39;
    unsigned __int64 v40;
    __int64 v41;
    void * v42;
    void * v43;
    __int128 v44; /* BYREF */
    __int64 v45;
    __int64 v46;
    LPVOID g_raycast_stub; /* BYREF */
    struct _SYSTEMTIME SystemTime; /* BYREF */
    __int128 v49; /* BYREF */
    LPVOID lpMem[2]; /* BYREF */
    __int64 v51;
    __int128 v52; /* BYREF */
    __int64 v53;
    unsigned __int64 v54;
    struct _SYSTEM_INFO SystemInfo; /* BYREF */
    __int64 v56; /* BYREF */
    __m128i si128;
    __int64 v58;
    __int64 v59;
    int v60;
    _QWORD v61[3]; /* BYREF */
    char v62; /* BYREF */
    _BYTE v63[192]; /* BYREF */
    if ( HIBYTE(g_raycast_state) )
    return 1;
    v1 = g_proc;
    std_string_assign((unsigned __int64 *)&v44, (__int64)"RobloxPlayerBeta.exe", 0x14u);
    v3 = sub_1400CE2E0(v1, &v44);
    if ( v3 )
    {
        v5 = qpc_freq_scaled(v4);
        v7 = qpc_ticks_scaled(v6);
        if ( v5 == 10000000 )
        v8 = 100 * v7;
        else
        v8 = v5 == 24000000 ? 41 * v7 + 2 * v7 / 3 : 1000000000 * (v7 / v5) + 1000000000 * (v7 % v5) / v5;
        if ( !qword_141D2FAE0 || v8 - qword_141D2FAE0 >= 1500000000 )
        {
            if ( !raycast_validate_slot(v3, (unsigned __int64 *)&v52) )
            {
                *(_QWORD *)&SystemTime.wYear = 0;
                *(_QWORD *)&v49 = 0;
                if ( !raycast_resolve_offsets(v3, (__int64 *)&SystemTime, (__int64 *)&v49) )
                {
                    if ( !byte_141D31E40 )
                    {
                        byte_141D31E40 = 1;
                        v11 = (const char *)&v52;
                        if ( v54 > 0xF )
                        v11 = (const char *)v52;
                        sub_1400A7820(
                        (int)v63,
                        192,
                        -1,
                        (__int64)"install blocked: offsets stale (%s), resolver found nothing - will retry",
                        v11);
                        SystemTime = 0;
                        GetLocalTime(&SystemTime);
                        crime_printf(
                        (int)"[%02d:%02d:%02d] [raycast] %s\n",
                        SystemTime.wHour,
                        SystemTime.wMinute,
                        SystemTime.wSecond,
                        v63);
                        v12 = sub_14026A8BC(1);
                        sub_14026AD14(v12);
                    }
                    goto LABEL_14;
                }
                g_raycast_desc_rva = *(_QWORD *)&SystemTime.wYear;
                g_raycast_fn_off = v49;
                sub_1400A7820(
                (int)v63,
                128,
                -1,
                (__int64)"self-healed: RaycastBoundDesc=0x%llX fn=0x%llX",
                *(_QWORD *)&SystemTime.wYear,
                (_QWORD)v49);
                SystemTime = 0;
                GetLocalTime(&SystemTime);
                crime_printf(
                (int)"[%02d:%02d:%02d] [raycast] %s\n",
                SystemTime.wHour,
                SystemTime.wMinute,
                SystemTime.wSecond,
                v63);
                v9 = sub_14026A8BC(1);
                sub_14026AD14(v9);
                if ( !raycast_validate_slot(v3, (unsigned __int64 *)&v52) )
                goto LABEL_14;
            }
            v13 = v3 + g_raycast_fn_off + g_raycast_desc_rva;
            *(_QWORD *)&SystemTime.wYear = 0;
            RPM(v13, &SystemTime, 8);
            v14 = *(char **)&SystemTime.wYear;
            if ( (unsigned __int64)(*(_QWORD *)&SystemTime.wYear - 0x10000LL) > 0x7FFFFFFEFFFELL )
            goto LABEL_14;
            v15 = g_raycast_cfg_page;
            if ( !g_raycast_cfg_page )
            {
                dwPageSize = qword_141D31E38;
                if ( !qword_141D31E38 )
                {
                    GetSystemInfo(&SystemInfo);
                    dwPageSize = SystemInfo.dwPageSize;
                    qword_141D31E38 = SystemInfo.dwPageSize;
                    if ( !SystemInfo.dwPageSize )
                    {
                        dwPageSize = 4096;
                        qword_141D31E38 = 4096;
                    }
                }
                v15 = VirtualAllocEx(*(HANDLE *)(g_proc + 16), nullptr, dwPageSize, 0x3000u, 4u);
                g_raycast_cfg_page = v15;
                if ( !v15 )
                {
                LABEL_14:
                    qword_141D2FAE0 = v8;
                LABEL_15:
                    return v10;
                }
            }
            *(_OWORD *)lpMem = 0;
            raycast_build_stub((__int64 *)lpMem, (__int64)v15, v14);
            if ( (LPVOID)((char *)lpMem[1] - (char *)lpMem[0]) <= (LPVOID)0x200 )
            {
                g_raycast_stub = nullptr;
                while ( 1 )
                {
                    if ( v19 )
                    goto LABEL_56;
                    v19 = alloc_near_module(v18, v17, v20);
                    if ( !v19 )
                    break;
                    SetLastError(0);
                    LODWORD(v49) = 0;
                    v22 = remote_protect((__int64)v19, (char *)lpMem[1] - (char *)lpMem[0], 0x40u, &v49);
                    SetLastError(0);
                    if ( remote_write_code((__int64)v19, lpMem[0], (char *)lpMem[1] - (char *)lpMem[0]) )
                    {
                        g_raycast_stub = v19;
                    }
                    else
                    {
                        if ( v22 )
                        remote_protect((__int64)v19, (char *)lpMem[1] - (char *)lpMem[0], v49, 0);
                        v20 = (char *)v19;
                        v19 = g_raycast_stub;
                    }
                    if ( ++v2 >= 8 )
                    goto LABEL_38;
                }
                v19 = g_raycast_stub;
            LABEL_38:
                if ( v19 )
                goto LABEL_56;
                v23 = sub_1400A7890();
                v24 = VirtualAllocEx(*(HANDLE *)(g_proc + 16), nullptr, v23, 0x3000u, 0x40u);
                v25 = v24;
                if ( !v24 )
                {
                LABEL_48:
                    g_raycast_stub = nullptr;
                    goto LABEL_49;
                }
                if ( !VirtualQueryEx(*(HANDLE *)(g_proc + 16), v24, (PMEMORY_BASIC_INFORMATION)&SystemInfo, 0x30u)
                || ((v26 = (unsigned int)LOBYTE(SystemInfo.dwProcessorType) - 16, (unsigned int)v26 > 0x30)
                || (v27 = 0x1000000010001LL, !_bittest64(&v27, v26)))
                && LOBYTE(SystemInfo.dwProcessorType) != 128 )
                {
                    v28 = v25;
                    v29 = *(void **)(g_proc + 16);
                LABEL_47:
                    VirtualFreeEx(v29, v28, 0, 0x8000u);
                    goto LABEL_48;
                }
                g_raycast_stub = v25;
                SetLastError(0);
                if ( !remote_write_code((__int64)g_raycast_stub, lpMem[0], (char *)lpMem[1] - (char *)lpMem[0]) )
                {
                    v28 = g_raycast_stub;
                    if ( !g_raycast_stub )
                    goto LABEL_48;
                    v29 = *(void **)(g_proc + 16);
                    if ( !v29 )
                    goto LABEL_48;
                    goto LABEL_47;
                }
                if ( g_raycast_stub )
                {
                LABEL_56:
                    si128 = _mm_load_si128((const __m128i *)&xmmword_141B3C4A0);
                    SetLastError(0);
                    v31 = g_proc;
                    if ( (char *)g_raycast_cfg_page - 0x10000 <= (char *)0x7FFFFFFEFFFELL
                    && (v32 = *(_QWORD *)(g_proc + 16)) != 0 )
                    {
                        WPM(v32, (__int64)g_raycast_cfg_page, &v56, 44);
                        FlushInstructionCache(*(HANDLE *)(g_proc + 16), g_raycast_stub, (char *)lpMem[1] - (char *)lpMem[0]);
                        v33 = (unsigned __int64)g_raycast_stub;
                        v61[0] = "kernelbase.dll";
                        v61[1] = "kernel32.dll";
                        v61[2] = "api-ms-win-core-memory-l1-1-3.dll";
                        v34 = (LPCSTR *)v61;
                        while ( 1 )
                        {
                            v35 = *v34;
                            ModuleHandleA = GetModuleHandleA(*v34);
                            if ( ModuleHandleA || (ModuleHandleA = LoadLibraryA(v35)) != nullptr )
                            {
                                SetProcessValidCallTargets = GetProcAddress(ModuleHandleA, "SetProcessValidCallTargets");
                                if ( SetProcessValidCallTargets )
                                break;
                            }
                            if ( ++v34 == (LPCSTR *)&v62 )
                            goto LABEL_66;
                        }
                        *(_QWORD *)&v49 = v33 & (sub_1400A7890() - 1);
                        DWORD2(v49) = 1;
                        SetLastError(0);
                        v38 = sub_1400A7890();
                        v39 = sub_1400A7890();
                        ((void (__fastcall *)(_QWORD, unsigned __int64, __int64, __int64, __int128 *))SetProcessValidCallTargets)(
                        *(_QWORD *)(g_proc + 16),
                        v33 & ~(v39 - 1),
                        v38,
                        1,
                        &v49);
                    LABEL_66:
                        if ( VirtualQueryEx(
                        *(HANDLE *)(g_proc + 16),
                        g_raycast_stub,
                        (PMEMORY_BASIC_INFORMATION)&SystemInfo,
                        0x30u) )
                        {
                            if ( (v40 = (unsigned int)LOBYTE(SystemInfo.dwProcessorType) - 16, (unsigned int)v40 <= 0x30)
                            && (v41 = 0x1000000010001LL, _bittest64(&v41, v40))
                            || LOBYTE(SystemInfo.dwProcessorType) == 128 )
                            {
                                remote_protect(v13, 8, 4u, 0);
                                if ( remote_write_code(v13, &g_raycast_stub, 8) )
                                {
                                    *(_QWORD *)&v49 = 0;
                                    RPM(v13, &v49, 8);
                                    v42 = g_raycast_stub;
                                    if ( (LPVOID)v49 == g_raycast_stub )
                                    {
                                        qword_141D2FB00 = v3;
                                        qword_141D2FAF8 = *(_QWORD *)&SystemTime.wYear;
                                        ::g_raycast_stub = g_raycast_stub;
                                        LOBYTE(g_raycast_state) = v21;
                                        *(__int16 *)((char *)&g_raycast_state + 1) = 1;
                                    LABEL_51:
                                        if ( lpMem[0] )
                                        {
                                            if ( v51 - (unsigned __int64)lpMem[0] < 0x1000 )
                                            {
                                                v30 = lpMem[0];
                                            }
                                            else
                                            {
                                                v30 = *((void **)lpMem[0] - 1);
                                                if ( (unsigned __int64)((char *)lpMem[0] - (char *)v30 - 8) > 0x1F )
                                                __fastfail(5u);
                                            }
                                            heap_free(v30);
                                            *(_OWORD *)lpMem = 0;
                                        }
                                        goto LABEL_15;
                                    }
                                }
                                else
                                {
                                    v42 = g_raycast_stub;
                                }
                                qword_141D2FAE0 = v8;
                                if ( v21 )
                                {
                                    if ( v42 )
                                    {
                                        v43 = *(void **)(g_proc + 16);
                                        if ( v43 )
                                    LABEL_77:
                                        VirtualFreeEx(v43, v42, 0, 0x8000u);
                                    }
                                }
                            LABEL_50:
                                goto LABEL_51;
                            }
                        }
                        qword_141D2FAE0 = v8;
                        if ( !v21 )
                        goto LABEL_50;
                        v42 = g_raycast_stub;
                        if ( !g_raycast_stub )
                        goto LABEL_50;
                        v31 = g_proc;
                    }
                    else
                    {
                        qword_141D2FAE0 = v8;
                        if ( !v21 )
                        goto LABEL_50;
                        v42 = g_raycast_stub;
                        if ( !g_raycast_stub )
                        goto LABEL_50;
                    }
                    v43 = *(void **)(v31 + 16);
                    if ( !v43 )
                    goto LABEL_50;
                    goto LABEL_77;
                }
            }
        LABEL_49:
            qword_141D2FAE0 = v8;
            goto LABEL_50;
        }
    }
    return 0;
}
