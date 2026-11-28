/* gunbeam_tracer_setup @ 0x14009AAC0  size 0x437 */
char __fastcall gunbeam_tracer_setup(__int64 a1, __int64 a2)
{
    const char * v4;
    char ** i;
    char ** v6;
    _QWORD * v7;
    _QWORD * v8;
    unsigned __int64 v9;
    char * v10;
    char * v11;
    char * v12;
    const char * v13;
    char * v14;
    char * v15;
    char * v17; /* BYREF */
    int v18; /* BYREF */
    const char * v19; /* BYREF */
    __int64 v20; /* BYREF */
    char * v21; /* BYREF */
    __int64 v22;
    __int128 v23; /* BYREF */
    __int64 v24;
    if ( !g_local_entry
    || (v21 = nullptr,
    RPM(g_local_entry + 664 /* LocalPlayer cache entry */, &v21, 8),
    (v17 = v21) == nullptr)
    || (v19 = "GunBeam", v20 = 7, v4 = *(const char **)find_child(&v18, &v21, &v19), (v19 = v4) == nullptr) )
    {
        if ( !g_workspace
        || (v21 = "GunBeam",
        v22 = 7,
        v4 = *(const char **)find_child(&xmmword_141D32720, &v17, &v21),
        (v19 = v4) == nullptr) )
        {
            if ( g_datamodel )
            {
                get_children((__int64)&dword_141D32748, (unsigned __int64 *)&v23);
                v6 = *((char ***)&v23 + 1);
                for ( i = (char **)v23; ; ++i )
                {
                    while ( 1 )
                    {
                        if ( i == v6 )
                        {
                            goto LABEL_22;
                        }
                        v7 = (_QWORD *)sub_140131BF0(i, &v21);
                        v8 = v7[3] <= 0xFu ? v7 : (_QWORD *)*v7;
                        if ( v7[2] == 17 )
                        break;
                        ++i;
                    }
                    v9 = *(_QWORD *)"ReplicatedStorage" - *v8;
                    if ( *(_QWORD *)"ReplicatedStorage" == *v8 )
                    {
                        v9 = *(_QWORD *)"edStorage" - v8[1];
                        if ( *(_QWORD *)"edStorage" == v8[1] )
                        v9 = (unsigned __int8)aReplicatedstor[16] - (unsigned __int64)*((unsigned __int8 *)v8 + 16);
                    }
                    if ( !v9 )
                    break;
                }
                v17 = *i;
                v10 = v17;
                if ( v10 )
                {
                    v19 = "GunBeam";
                    v4 = *(const char **)find_child(&v18, &v21, &v19);
                    v19 = v4;
                }
            }
        LABEL_22:
            if ( !v4 )
            return 0;
        }
    }
    v21 = "Attachment0";
    v22 = 11;
    find_child(&v20, &v17, &v21);
    *(_QWORD *)&v23 = "Attachment1";
    *((_QWORD *)&v23 + 1) = 11;
    find_child(&v20, &v21, &v23);
    if ( !v17 )
    return 0;
    v11 = v21;
    if ( !v21 )
    return 0;
    RPM((__int64)(v17 + 104), &v21, 8);
    v12 = v21;
    RPM((__int64)(v11 + 104), &v19, 8);
    if ( !v12 )
    return 0;
    v13 = v19;
    if ( !v19 )
    return 0;
    RPM((__int64)(v12 + 392 /* Player.Character */), &v17, 8);
    v14 = v17;
    RPM((__int64)(v13 + 392 /* Player.Character */), &v21, 8);
    if ( !v14 )
    return 0;
    v15 = v21;
    if ( !v21 )
    return 0;
    LODWORD(v20) = 0;
    RPM((__int64)(v14 + 212 /* Velocity (Vector3) */), &v19, 12);
    *(_QWORD *)a1 = v19;
    *(_DWORD *)(a1 + 8) = v20;
    RPM((__int64)(v15 + 212 /* Velocity (Vector3) */), &v17, 12);
    *(_QWORD *)a2 = v17;
    *(_DWORD *)(a2 + 8) = v18;
    return 1;
}
