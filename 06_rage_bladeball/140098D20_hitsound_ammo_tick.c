/* hitsound_ammo_tick @ 0x140098D20  size 0xAEB */
void hitsound_ammo_tick()
{
    __int64 * v0;
    __int64 * v1;
    __int64 v2;
    _DWORD * v3;
    int v4;
    __int64 v5;
    void * v6;
    const char * v7;
    _QWORD * v8;
    __int64 v9;
    __int64 v10;
    _QWORD * i;
    __int64 v12;
    __int64 v13;
    _BYTE * v14;
    __int64 v15;
    __int128 * v16;
    __int128 * v17;
    unsigned __int64 v18;
    __int128 * v19;
    int v20;
    _BYTE * v21;
    _BYTE * v22;
    const char * v23; /* BYREF */
    __int64 v24;
    _QWORD v25[2]; /* BYREF */
    char * v26[4]; /* BYREF */
    _QWORD v27[5]; /* BYREF */
    _BYTE v28[8]; /* BYREF */
    _BYTE v29[8]; /* BYREF */
    _BYTE v30[8]; /* BYREF */
    _BYTE v31[8]; /* BYREF */
    _BYTE v32[8]; /* BYREF */
    _BYTE v33[8]; /* BYREF */
    _BYTE v34[8]; /* BYREF */
    _BYTE v35[8]; /* BYREF */
    _BYTE v36[8]; /* BYREF */
    _BYTE v37[16]; /* BYREF */
    _QWORD v38[7]; /* BYREF */
    _QWORD * v39;
    __int64 v40; /* BYREF */
    __int64 v41; /* BYREF */
    __int128 v42; /* BYREF */
    __int128 v43;
    char v44; /* BYREF */
    __int128 v45; /* BYREF */
    __int128 v46;
    _BYTE v47[56]; /* BYREF */
    _BYTE * v48;
    *(_QWORD *)&v46 = 0;
    *((_QWORD *)&v46 + 1) = 15;
    v25[0] = &g_player_list_mtx;
    LOCK(g_player_list_mtx);
    if ( g_local_entry )
    {
        RPM(g_local_entry + 664 /* LocalPlayer cache entry */, &v40, 8);
        if ( v40 )
        {
            *(_QWORD *)&v43 = 0;
            get_children((__int64)&v41, (unsigned __int64 *)&v42);
            v1 = *((__int64 **)&v42 + 1);
            v0 = (__int64 *)v42;
            if ( (_QWORD)v42 == *((_QWORD *)&v42 + 1) )
            {
            LABEL_13:
                goto LABEL_14;
            }
            while ( 1 )
            {
                v2 = sub_140131BF0(v0, v26);
                if ( *(_QWORD *)(v2 + 24) <= 0xFu )
                v3 = (_DWORD *)v2;
                else
                v3 = *(_DWORD **)v2;
                if ( *(_QWORD *)(v2 + 16) == 4 )
                {
                    v4 = 1819242324 - *v3;
                    if ( !v4 )
                    {
                        v5 = *v0;
                        if ( v5 )
                        {
                            RPM(v5 + 112, &v40, 8);
                            if ( v40 )
                            {
                                read_rbx_string(g_proc, &v42);
                            }
                            else
                            {
                                std_string_assign((unsigned __int64 *)&v42, (__int64)"invalid_str", 0xBu);
                            }
                            if ( *((_QWORD *)&v46 + 1) > 0xFu )
                            {
                                v6 = (void *)v45;
                                if ( (unsigned __int64)(*((_QWORD *)&v46 + 1) + 1LL) >= 0x1000 )
                                {
                                    if ( (unsigned __int64)(v45 - *(_QWORD *)(v45 - 8) - 8) > 0x1F )
                                    __fastfail(5u);
                                    v6 = *(void **)(v45 - 8);
                                }
                                heap_free(v6);
                            }
                            v45 = v42;
                            v46 = v43;
                            *(_QWORD *)&v43 = 0;
                            *((_QWORD *)&v43 + 1) = 15;
                        }
                        break;
                    }
                }
                else
                {
                }
                if ( ++v0 == v1 )
                goto LABEL_13;
            }
        }
    }
LABEL_14:
    UNLOCK(g_player_list_mtx);
    if ( (_QWORD)v46 )
    {
        RPM(g_local_entry + 664 /* LocalPlayer cache entry */, &v40, 8);
        v41 = v40;
        if ( !v40 )
        {
            dword_141CC8AE8 = -1;
            qword_141D31D70 = 0;
            return;
        }
        v7 = (const char *)&v45;
        if ( *((_QWORD *)&v46 + 1) > 0xFu )
        v7 = (const char *)v45;
        v23 = v7;
        v24 = v46;
        find_child(&v42, &v40, &v23);
        if ( !v40 )
        {
            dword_141CC8AE8 = -1;
            qword_141D31D70 = 0;
            return;
        }
        if ( v40 != qword_141D31D70 )
        {
            qword_141D31D70 = v40;
            dword_141CC8AE8 = -1;
        }
        v38[0] = std::_Func_impl_no_alloc<`handle_hitsound_ammo_detection'::`16'::_lambda_2_,rbx::Uinstance_t::AXXZ,Uinstance_t::AXXZ,int>::`vftable';
        v38[1] = &v44;
        v38[2] = v47;
        v39 = v38;
        sub_14009A610(v38, v47);
        if ( v39 )
        {
            v8 = v38;
            LOBYTE(v8) = v39 != v38;
            (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v39 + 32LL))(v39, v8);
        }
        v23 = "Ammo";
        v24 = 4;
        v9 = *(_QWORD *)find_child(&v41, v28, &v23);
        if ( v9 )
        goto LABEL_59;
        v23 = "CurrentAmmo";
        v24 = 11;
        v9 = *(_QWORD *)find_child(&v41, v29, &v23);
        if ( v9 )
        goto LABEL_59;
        v23 = "AmmoLeft";
        v9 = *(_QWORD *)find_child(&v41, v30, &v23);
        if ( v9 )
        goto LABEL_59;
        v23 = "Magazine";
        v9 = *(_QWORD *)find_child(&v41, v31, &v23);
        if ( v9 )
        goto LABEL_59;
        v23 = "Mag";
        v24 = 3;
        v9 = *(_QWORD *)find_child(&v41, v32, &v23);
        if ( v9 )
        goto LABEL_59;
        v23 = "Script";
        v24 = 6;
        find_child(&v41, &v41, &v23);
        if ( v41 )
        {
            v23 = "Ammo";
            v24 = 4;
            v9 = *(_QWORD *)find_child(&v42, v33, &v23);
            if ( v9 )
            goto LABEL_59;
            v23 = "CurrentAmmo";
            v24 = 11;
            v9 = *(_QWORD *)find_child(&v42, v34, &v23);
            if ( v9 )
            goto LABEL_59;
        }
        v23 = "LocalScript";
        v24 = 11;
        find_child(&v41, &v41, &v23);
        if ( v41 )
        {
            v23 = "Ammo";
            v24 = 4;
            v9 = *(_QWORD *)find_child(&v42, v35, &v23);
            if ( v9 )
            goto LABEL_59;
            v23 = "CurrentAmmo";
            v24 = 11;
            v9 = *(_QWORD *)find_child(&v42, v36, &v23);
            if ( v9 )
            goto LABEL_59;
        }
        v27[0] = "Settings";
        v27[1] = "Config";
        v27[2] = "Configuration";
        v27[3] = "Data";
        v27[4] = "Values";
        for ( i = v27; i != (_QWORD *)v28; ++i )
        {
            v12 = *i;
            v13 = sub_14029BDD0(*i);
            v25[0] = v12;
            find_child(&v41, &v41, v25);
            if ( v41 )
            {
                v26[0] = "Ammo";
                v26[1] = (char *)4;
                v9 = *(_QWORD *)find_child(&v42, v37, v26);
                if ( v9 )
                goto LABEL_59;
                *(_QWORD *)&v42 = "CurrentAmmo";
                *((_QWORD *)&v42 + 1) = 11;
                v9 = *(_QWORD *)find_child(&v42, &v23, &v42);
                if ( v9 )
                goto LABEL_59;
            }
        }
        LODWORD(v41) = 0;
        if ( !v48 )
        {
            sub_1402592D0(0, v10);
            JUMPOUT(0x140099809LL);
        }
        (*(void (__fastcall **)(_BYTE *, _QWORD *, __int64 *, __int64 *))(*(_QWORD *)v48 + 16LL))(v48, v25, &v40, &v41);
        v9 = v25[0];
        if ( v25[0] )
        {
        LABEL_59:
            RPM(v9 + 24, &v40, 8);
            RPM(v40 + 8, &v41, 8);
            if ( v41 )
            {
                read_rbx_string(g_proc, &v42);
            }
            else
            {
                v42 = "unknown";
            }
            v15 = v43;
            v16 = &v42;
            v17 = (__int128 *)v42;
            v18 = *((_QWORD *)&v43 + 1);
            if ( *((_QWORD *)&v43 + 1) > 0xFu )
            v16 = (__int128 *)v42;
            if ( (_QWORD)v43 == 8 && !(unsigned int)sub_14029BA60(v16, "IntValue", 8) )
            goto LABEL_70;
            v19 = &v42;
            if ( v18 > 0xF )
            v19 = v17;
            if ( v15 != 11 || (unsigned int)sub_14029BA60(v19, "NumberValue", 11) )
            {
                if ( v48 )
                {
                    v22 = v47;
                    LOBYTE(v22) = v48 != v47;
                    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v48 + 32LL))(v48, v22);
                }
            }
            else
            {
            LABEL_70:
                LODWORD(v41) = 0;
                RPM(v9 + 208, &v41, 4);
                v20 = v41;
                if ( dword_141CC8AE8 != -1 && (int)v41 < dword_141CC8AE8 )
                hitsound_play();
                dword_141CC8AE8 = v20;
                if ( v48 )
                {
                    v21 = v47;
                    LOBYTE(v21) = v48 != v47;
                    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v48 + 32LL))(v48, v21);
                }
            }
        }
        else if ( v48 )
        {
            v14 = v47;
            LOBYTE(v14) = v48 != v47;
            (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v48 + 32LL))(v48, v14);
        }
    }
    else
    {
        dword_141CC8AE8 = -1;
        qword_141D31D70 = 0;
    }
}
