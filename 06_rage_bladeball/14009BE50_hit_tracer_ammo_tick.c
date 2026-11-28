/* hit_tracer_ammo_tick @ 0x14009BE50  size 0xCD9 */
void hit_tracer_ammo_tick()
{
    __int64 * v0;
    __int64 * v1;
    __int64 v2;
    _DWORD * v3;
    int v4;
    __int64 v5;
    void * v6;
    char * v7;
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
    __int64 v21;
    __int64 v22;
    _BYTE * v23;
    _BYTE * v24;
    char * v25; /* BYREF */
    __int64 v26;
    char * v27; /* BYREF */
    int v28;
    __int64 v29; /* BYREF */
    int v30;
    _QWORD v31[2]; /* BYREF */
    _QWORD v32[5]; /* BYREF */
    _BYTE v33[8]; /* BYREF */
    _BYTE v34[8]; /* BYREF */
    _BYTE v35[8]; /* BYREF */
    _BYTE v36[8]; /* BYREF */
    _BYTE v37[8]; /* BYREF */
    _BYTE v38[8]; /* BYREF */
    _BYTE v39[8]; /* BYREF */
    _BYTE v40[16]; /* BYREF */
    _QWORD v41[7]; /* BYREF */
    _QWORD * v42;
    __int64 v43; /* BYREF */
    __int64 v44; /* BYREF */
    __int128 v45; /* BYREF */
    __int128 v46;
    char v47; /* BYREF */
    const char * v48; /* BYREF */
    __int64 v49; /* BYREF */
    __int128 v50; /* BYREF */
    __int128 v51;
    _BYTE v52[56]; /* BYREF */
    _BYTE * v53;
    *(_QWORD *)&v51 = 0;
    *((_QWORD *)&v51 + 1) = 15;
    v31[0] = &g_player_list_mtx;
    LOCK(g_player_list_mtx);
    if ( g_local_entry )
    {
        RPM(g_local_entry + 664 /* LocalPlayer cache entry */, &v43, 8);
        v48 = (const char *)v43;
        if ( v43 )
        {
            *(_QWORD *)&v46 = 0;
            get_children((__int64)&v49, (unsigned __int64 *)&v45);
            v1 = *((__int64 **)&v45 + 1);
            v0 = (__int64 *)v45;
            if ( (_QWORD)v45 == *((_QWORD *)&v45 + 1) )
            {
            LABEL_13:
                goto LABEL_14;
            }
            while ( 1 )
            {
                v2 = sub_140131BF0(v0, &v25);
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
                            RPM(v5 + 112, &v43, 8);
                            if ( v43 )
                            {
                                read_rbx_string(g_proc, &v45);
                            }
                            else
                            {
                                std_string_assign((unsigned __int64 *)&v45, (__int64)"invalid_str", 0xBu);
                            }
                            if ( *((_QWORD *)&v51 + 1) > 0xFu )
                            {
                                v6 = (void *)v50;
                                if ( (unsigned __int64)(*((_QWORD *)&v51 + 1) + 1LL) >= 0x1000 )
                                {
                                    if ( (unsigned __int64)(v50 - *(_QWORD *)(v50 - 8) - 8) > 0x1F )
                                    __fastfail(5u);
                                    v6 = *(void **)(v50 - 8);
                                }
                                heap_free(v6);
                            }
                            v50 = v45;
                            v51 = v46;
                            *(_QWORD *)&v46 = 0;
                            *((_QWORD *)&v46 + 1) = 15;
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
    if ( (_QWORD)v51 )
    {
        RPM(g_local_entry + 664 /* LocalPlayer cache entry */, &v43, 8);
        v48 = (const char *)v43;
        if ( !v43 )
        goto LABEL_28;
        v7 = (char *)&v50;
        if ( *((_QWORD *)&v51 + 1) > 0xFu )
        v7 = (char *)v50;
        v25 = v7;
        v26 = v51;
        find_child(&v49, &v43, &v25);
        if ( !v43 )
        {
        LABEL_28:
            dword_141D2A764 = -1;
            qword_141D31D78 = 0;
            return;
        }
        if ( v43 != qword_141D31D78 )
        {
            qword_141D31D78 = v43;
            dword_141D2A764 = -1;
        }
        v41[0] = std::_Func_impl_no_alloc<`handle_ammo_detection'::`16'::_lambda_2_,rbx::Uinstance_t::AXXZ,Uinstance_t::AXXZ,int>::`vftable';
        v41[1] = &v47;
        v41[2] = v52;
        v42 = v41;
        sub_14009A610((__int64)v41, (__int64)v52);
        if ( v42 )
        {
            v8 = v41;
            LOBYTE(v8) = v42 != v41;
            (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v42 + 32LL))(v42, v8);
        }
        v25 = "Ammo";
        v26 = 4;
        v9 = *(_QWORD *)find_child(&v44, v33, &v25);
        if ( v9 )
        goto LABEL_58;
        v25 = "CurrentAmmo";
        v26 = 11;
        v9 = *(_QWORD *)find_child(&v44, v34, &v25);
        if ( v9 )
        goto LABEL_58;
        v25 = "AmmoLeft";
        v9 = *(_QWORD *)find_child(&v44, v35, &v25);
        if ( v9 )
        goto LABEL_58;
        v25 = "Magazine";
        v9 = *(_QWORD *)find_child(&v44, v36, &v25);
        if ( v9 )
        goto LABEL_58;
        v25 = "Mag";
        v26 = 3;
        v9 = *(_QWORD *)find_child(&v44, v37, &v25);
        if ( v9 )
        goto LABEL_58;
        v25 = "Script";
        v26 = 6;
        find_child(&v44, &v44, &v25);
        if ( v44 )
        {
            v25 = "Ammo";
            v26 = 4;
            v9 = *(_QWORD *)find_child(&v45, v38, &v25);
            if ( v9 )
            goto LABEL_58;
            v25 = "CurrentAmmo";
            v26 = 11;
            v9 = *(_QWORD *)find_child(&v45, v39, &v25);
            if ( v9 )
            goto LABEL_58;
        }
        v25 = "LocalScript";
        v26 = 11;
        find_child(&v44, &v44, &v25);
        if ( v44 )
        {
            v25 = "Ammo";
            v26 = 4;
            v9 = *(_QWORD *)find_child(&v45, v40, &v25);
            if ( v9 )
            goto LABEL_58;
            v25 = "CurrentAmmo";
            v26 = 11;
            v9 = *(_QWORD *)find_child(&v45, &v29, &v25);
            if ( v9 )
            goto LABEL_58;
        }
        v32[0] = "Settings";
        v32[1] = "Config";
        v32[2] = "Configuration";
        v32[3] = "Data";
        v32[4] = "Values";
        for ( i = v32; i != (_QWORD *)v33; ++i )
        {
            v12 = *i;
            v13 = sub_14029BDD0(*i);
            v31[0] = v12;
            find_child(&v44, &v44, v31);
            if ( v44 )
            {
                v48 = "Ammo";
                v49 = 4;
                v9 = *(_QWORD *)find_child(&v45, &v27, &v48);
                if ( v9 )
                goto LABEL_58;
                *(_QWORD *)&v45 = "CurrentAmmo";
                *((_QWORD *)&v45 + 1) = 11;
                v9 = *(_QWORD *)find_child(&v45, &v25, &v45);
                if ( v9 )
                goto LABEL_58;
            }
        }
        LODWORD(v44) = 0;
        v48 = (const char *)v43;
        if ( !v53 )
        {
            sub_1402592D0(0, v10);
            JUMPOUT(0x14009CB27LL);
        }
        (*(void (__fastcall **)(_BYTE *, _QWORD *, const char **, __int64 *))(*(_QWORD *)v53 + 16LL))(v53, v31, &v48, &v44);
        v9 = v31[0];
        if ( v31[0] )
        {
        LABEL_58:
            RPM(v9 + 24, &v44, 8);
            RPM(v44 + 8, &v48, 8);
            if ( v48 )
            {
                read_rbx_string(g_proc, &v45);
            }
            else
            {
                v45 = "unknown";
            }
            v15 = v46;
            v16 = &v45;
            v17 = (__int128 *)v45;
            v18 = *((_QWORD *)&v46 + 1);
            if ( *((_QWORD *)&v46 + 1) > 0xFu )
            v16 = (__int128 *)v45;
            if ( (_QWORD)v46 == 8 && !(unsigned int)sub_14029BA60(v16, "IntValue", 8) )
            goto LABEL_69;
            v19 = &v45;
            if ( v18 > 0xF )
            v19 = v17;
            if ( v15 != 11 || (unsigned int)sub_14029BA60(v19, "NumberValue", 11) )
            {
                if ( v53 )
                {
                    v24 = v52;
                    LOBYTE(v24) = v53 != v52;
                    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v53 + 32LL))(v53, v24);
                }
            }
            else
            {
            LABEL_69:
                LODWORD(v44) = 0;
                RPM(v9 + 208, &v44, 4);
                v20 = v44;
                if ( dword_141D2A764 != -1 && (int)v44 < dword_141D2A764 )
                {
                    if ( gunbeam_tracer_setup((__int64)&v27, (__int64)&v29) )
                    goto LABEL_80;
                    *(_QWORD *)&v45 = "Handle";
                    *((_QWORD *)&v45 + 1) = 6;
                    find_child(&v44, v31, &v45);
                    v21 = v31[0];
                    if ( v31[0]
                    || (*(_QWORD *)&v45 = "Grip", *((_QWORD *)&v45 + 1) = 4,
                    (v21 = *(_QWORD *)find_child(&v44, &v25, &v45)) != 0)
                    || (*(_QWORD *)&v45 = "GripPart",
                    *((_QWORD *)&v45 + 1) = 8,
                    (v21 = *(_QWORD *)find_child(&v44, &v25, &v45)) != 0) )
                    {
                        RPM(v21 + 392 /* Player.Character */, &v48, 8);
                        if ( v48 )
                        {
                            LODWORD(v26) = 0;
                            RPM((__int64)(v48 + 212 /* Velocity (Vector3) */), &v25, 12);
                            v27 = v25;
                            v28 = v26;
                        }
                    }
                    else if ( g_camera )
                    {
                        v22 = sub_14009A9B0((__int64)&v25);
                        v27 = *(char **)v22;
                        v28 = *(_DWORD *)(v22 + 8);
                    }
                    if ( sub_14009AF00((__int64)&v29) )
                LABEL_80:
                    sub_14009AF70((__int64)&v27, (__int64)&v29);
                }
                dword_141D2A764 = v20;
                if ( v53 )
                {
                    v23 = v52;
                    LOBYTE(v23) = v53 != v52;
                    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v53 + 32LL))(v53, v23);
                }
            }
        }
        else if ( v53 )
        {
            v14 = v52;
            LOBYTE(v14) = v53 != v52;
            (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v53 + 32LL))(v53, v14);
        }
    }
    else
    {
        dword_141D2A764 = -1;
        qword_141D31D78 = 0;
    }
}
