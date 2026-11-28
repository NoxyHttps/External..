/* trigger_wallcheck_point @ 0x1400ECB50  size 0x27E */
bool __fastcall trigger_wallcheck_point(__int64 a1, __int64 a2)
{
    _QWORD * v4;
    __int128 * v5;
    __int64 v6;
    __int64 v7;
    unsigned __int64 i;
    __int64 v9;
    __int64 v10;
    __int64 * v11;
    __int128 * v12;
    unsigned __int64 j;
    __int64 v14;
    __int64 * v15;
    __int64 v16;
    int v17;
    __int64 v19; /* BYREF */
    int v20;
    __int128 v21; /* BYREF */
    __int128 v22;
    __int128 v23; /* BYREF */
    __int128 v24;
    v4 = (_QWORD *)(a1 + 88);
    std_string_assign((unsigned __int64 *)&v23, (__int64)"HumanoidRootPart", 0x10u);
    v5 = &v23;
    v6 = 0xCBF29CE484222325uLL;
    if ( *((_QWORD *)&v24 + 1) > 0xFu )
    v5 = (__int128 *)v23;
    v7 = 0xCBF29CE484222325uLL;
    for ( i = 0; i < (unsigned __int64)v24; v7 = 0x100000001B3LL * (v9 ^ v7) )
    v9 = *((unsigned __int8 *)v5 + i++);
    v10 = map_find_str(v4, &v19, &v23, v7)[1];
    if ( !v10 )
    v10 = *(_QWORD *)(a1 + 96);
    v11 = (__int64 *)(a1 + 96);
    if ( v10 == *v11 || !*(_QWORD *)(v10 + 48) )
    {
        v21 = "Head";
        v12 = &v21;
        if ( *((_QWORD *)&v22 + 1) > 0xFu )
        v12 = (__int128 *)v21;
        for ( j = 0; j < (unsigned __int64)v22; v6 = 0x100000001B3LL * (v14 ^ v6) )
        v14 = *((unsigned __int8 *)v12 + j++);
        v15 = map_find_str(v4, &v23, &v21, v6) + 1;
        if ( !*v15 )
        v15 = v11;
        v10 = *v15;
    }
    if ( v10 == *v11 )
    return 0;
    v16 = *(_QWORD *)(v10 + 48);
    if ( !v16 )
    return 0;
    *(_QWORD *)&v23 = 0;
    RPM(v16 + 392 /* Player.Character */, &v23, 8);
    if ( !(_QWORD)v23 )
    return 0;
    RPM(v23 + 212 /* Velocity (Vector3) */, &v19, 12);
    v17 = v20;
    *(_QWORD *)a2 = v19;
    *(_DWORD *)(a2 + 8) = v17;
    return *(float *)a2 != 0.0 || *(float *)(a2 + 4) != 0.0 || *(float *)(a2 + 8) != 0.0;
}
