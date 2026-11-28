/* raycast_validate_slot @ 0x1400A9660  size 0x328 */
char __fastcall raycast_validate_slot(unsigned __int64 a1, unsigned __int64 *a2)
{
    __int64 v4;
    __int64 v5;
    __int64 v6;
    unsigned __int64 v7;
    const void * v8;
    unsigned __int64 v9;
    unsigned __int64 v10;
    const char * v11;
    unsigned __int64 v13;
    LPCVOID g_raycast_stub; // [rsp+30h] [rbp-68h] BYREF
    struct _MEMORY_BASIC_INFORMATION Buffer; /* BYREF */
    if ( (unsigned __int64)(g_raycast_desc_rva - 1) > 0xFFFFFFF )
    {
        sub_140017C10(a2, (__int64)"descriptor RVA not resolved", 0x1Bu);
        return 0;
    }
    else
    {
        v4 = g_raycast_fn_off;
        if ( (unsigned __int64)(g_raycast_fn_off - 1) > 0xFFF )
        {
            sub_140017C10(a2, (__int64)"fn offset not resolved", 0x16u);
            return 0;
        }
        else
        {
            v5 = a1 + g_raycast_desc_rva;
            if ( !VirtualQueryEx(*(HANDLE *)(g_proc + 16), (LPCVOID)(a1 + g_raycast_desc_rva), &Buffer, 0x30u)
            || Buffer.State != 4096
            || (Buffer.Protect & 0x101) != 0
            || (v6 = 0x1000000010001LL, v7 = (unsigned int)LOBYTE(Buffer.Protect) - 16, (unsigned int)v7 <= 0x30)
            && _bittest64(&v6, v7)
            || LOBYTE(Buffer.Protect) == 128 )
            {
                sub_140017C10(a2, (__int64)"descriptor address not a data page", 0x22u);
                return 0;
            }
            else
            {
                v8 = (const void *)(v5 + v4);
                if ( !VirtualQueryEx(*(HANDLE *)(g_proc + 16), v8, &Buffer, 0x30u)
                || Buffer.State != 4096
                || (Buffer.Protect & 0x101) != 0
                || (v9 = (unsigned int)LOBYTE(Buffer.Protect) - 16, (unsigned int)v9 <= 0x30) && _bittest64(&v6, v9)
                || LOBYTE(Buffer.Protect) == 128 )
                {
                    sub_140017C10(a2, (__int64)"fn-slot page not a data page", 0x1Cu);
                    return 0;
                }
                else
                {
                    g_raycast_stub = nullptr;
                    RPM(v5, &g_raycast_stub, 8);
                    if ( (char *)g_raycast_stub - 0x10000 > (char *)0x7FFFFFFEFFFELL
                    || (unsigned __int64)g_raycast_stub < a1
                    || (unsigned __int64)g_raycast_stub >= a1 + 0x10000000 )
                    {
                        v10 = 39;
                        v11 = "descriptor vtable pointer out of module";
                    }
                    else
                    {
                        g_raycast_stub = nullptr;
                        RPM((__int64)v8, &g_raycast_stub, 8);
                        if ( (char *)g_raycast_stub - 0x10000 <= (char *)0x7FFFFFFEFFFELL )
                        {
                            if ( VirtualQueryEx(*(HANDLE *)(g_proc + 16), g_raycast_stub, &Buffer, 0x30u) && Buffer.State == 4096 )
                            {
                                if ( (v13 = (unsigned int)LOBYTE(Buffer.Protect) - 16, (unsigned int)v13 <= 0x30)
                                && _bittest64(&v6, v13)
                                || LOBYTE(Buffer.Protect) == 128 )
                                {
                                    sub_140017C10(a2, (__int64)"ok", 2u);
                                    return 1;
                                }
                            }
                            v10 = 28;
                            v11 = "bound fn not executable code";
                        }
                        else
                        {
                            v10 = 30;
                            v11 = "slot qword not a valid pointer";
                        }
                    }
                    sub_140017C10(a2, (__int64)v11, v10);
                    return 0;
                }
            }
        }
    }
}
