/* hit_tracer_health_tick @ 0x14009B090  size 0x785 */
void hit_tracer_health_tick()
{
    unsigned int v0;
    _QWORD * v1;
    _QWORD * v2;
    int v3;
    __int64 v4;
    float v5;
    char v6;
    char v7;
    __int64 v8;
    float v9;
    unsigned int v10;
    float v11;
    _QWORD * v12;
    __int64 v13;
    unsigned __int64 i;
    _QWORD * str;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    _QWORD * v19;
    __int64 v20;
    unsigned __int64 v21;
    unsigned __int64 v22;
    __int64 v23;
    _QWORD * v24;
    _QWORD * v25;
    __int64 v26; /* BYREF */
    _QWORD v27[3]; /* BYREF */
    unsigned __int64 v28;
    unsigned __int64 v29;
    __int64 v30; /* BYREF */
    __int64 v31;
    unsigned __int64 v32; /* BYREF */
    float v33;
    void * v34; /* BYREF */
    unsigned __int64 v35; /* BYREF */
    unsigned __int64 v36; /* BYREF */
    __int128 v37; /* BYREF */
    __int64 v38;
    __int64 v39;
    __int128 v40; /* BYREF */
    __int64 v41;
    __int64 v42;
    __int64 v43;
    __int64 v44;
    int v45;
    LPVOID v46[2]; /* BYREF */
    __int128 v47; /* BYREF */
    __int64 v48;
    __int64 v49;
    __int64 v50;
    __int64 v51;
    __int64 v52;
    char v53;
    __int128 v54; /* BYREF */
    __int64 v55;
    __int64 v56;
    int v57;
    int v58;
    v46[0] = v1;
    v34 = &g_player_list_mtx;
    if ( (unsigned int)mtx_lock(&g_player_list_mtx) )
    goto LABEL_66;
    if ( dword_141B78F9C == 0x7FFFFFFF )
    goto LABEL_65;
    if ( qword_141D2B138 )
    {
        v2 = (_QWORD *)g_player_list;
        if ( (_QWORD)g_player_list != *((_QWORD *)&g_player_list + 1) )
        {
            while ( *v2 != qword_141D2B138 )
            {
                v2 += 27;
                if ( v2 == *((_QWORD **)&g_player_list + 1) )
                goto LABEL_14;
            }
        LABEL_13:
            entry_copy((__int64)&v36, (__int64)v2);
        }
    }
    else if ( g_aim_target )
    {
        v2 = (_QWORD *)g_player_list;
        if ( (_QWORD)g_player_list != *((_QWORD *)&g_player_list + 1) )
        {
            while ( *v2 != g_aim_target )
            {
                v2 += 27;
                if ( v2 == *((_QWORD **)&g_player_list + 1) )
                goto LABEL_14;
            }
            goto LABEL_13;
        }
    }
LABEL_14:
    UNLOCK(g_player_list_mtx);
    if ( !v36 || !v44 )
    goto LABEL_64;
    v35 = v36;
    v3 = v52;
    v4 = *(_QWORD *)(qword_141D2FAB8
    + 16
    * (qword_141D2FAD0
    & HASH)
    + 8);
    if ( v4 == qword_141D2FAA8 )
    goto LABEL_21;
    if ( v36 != *(_QWORD *)(v4 + 16) )
    {
        while ( v4 != *(_QWORD *)(qword_141D2FAB8
        + 16
        * (qword_141D2FAD0
        & HASH)) )
        {
            v4 = *(_QWORD *)(v4 + 8);
            if ( v36 == *(_QWORD *)(v4 + 16) )
            goto LABEL_22;
        }
    LABEL_21:
    }
LABEL_22:
    if ( !v4 || v4 == qword_141D2FAA8 )
    {
        *(_DWORD *)(*(_QWORD *)sub_14009A360((__int64)&dword_141D2FAA0, (__int64)&v32, (unsigned __int8 *)&v35) + 24LL) = v3;
        goto LABEL_64;
    }
    v5 = *(float *)(v4 + 24);
    if ( v5 <= *(float *)&v52 || (float)(v5 - *(float *)&v52) <= 0.1 )
    goto LABEL_49;
    LODWORD(v27[0]) = 0;
    if ( qword_141D2B138 == v36 && byte_141D2B130 )
    {
        v26 = *((_QWORD *)&xmmword_141D2B210 + 1);
        LODWORD(v27[0]) = qword_141D2B220;
        goto LABEL_31;
    }
    *(_OWORD *)&v27[1] = 0;
    std_string_assign(&v27[1], (__int64)"Head", 4u);
    v6 = sub_14006C2C0((__int64)&v36, &v27[1], (__int64)&v26);
    if ( v6
    || (*(_OWORD *)&v27[1] = 0,
    v28 = 0,
    v29 = 0,
    std_string_assign(&v27[1], (__int64)"HumanoidRootPart", 0x10u),
    v7 = sub_14006C2C0((__int64)&v36, &v27[1], (__int64)&v26),
    v32 = *(_QWORD *)v8;
    v9 = *(float *)(v8 + 8);
    v33 = v9;
    if ( *(float *)&v32 != 0.0 || *((float *)&v32 + 1) != 0.0 || v9 != 0.0 )
    {
    LABEL_48:
        sub_14009AF70((__int64)&v32, (__int64)&v26);
        goto LABEL_49;
    }
    v34 = &g_player_list_mtx;
    if ( !(unsigned int)mtx_lock(&g_player_list_mtx) )
    {
        if ( dword_141B78F9C != 0x7FFFFFFF )
        {
            v11 = 0.0;
            if ( g_local_entry )
            {
                *(_OWORD *)&v27[1] = 0;
                std_string_assign(&v27[1], (__int64)"HumanoidRootPart", 0x10u);
                v12 = &v27[1];
                if ( v29 > 0xF )
                v12 = (_QWORD *)v27[1];
                str = map_find_str(&qword_141D32678, &v30, &v27[1], v13);
                v16 = qword_141D32680;
                if ( str[1] )
                v16 = str[1];
                if ( v16 != qword_141D32680 )
                {
                    v17 = *(_QWORD *)(v16 + 48);
                    if ( v17 )
                    {
                        RPM(v17 + 392 /* Player.Character */, &v34, 8);
                        if ( v34 )
                        {
                            LODWORD(v31) = 0;
                            RPM((__int64)v34 + 212 /* Velocity (Vector3) */, &v30, 12);
                            v0 = v30;
                            v10 = HIDWORD(v30);
                            v11 = *(float *)&v31;
                        }
                    }
                }
            }
            UNLOCK(g_player_list_mtx);
            v32 = __PAIR64__(v10, v0);
            v33 = v11;
            goto LABEL_48;
        }
    LABEL_65:
        dword_141B78F9C = 2147483646;
        assert_fail(6);
    }
LABEL_66:
    assert_fail(5);
}
LABEL_49:
*(_DWORD *)(*(_QWORD *)sub_14009A360((__int64)&dword_141D2FAA0, (__int64)&v32, (unsigned __int8 *)&v35) + 24LL) = v3;
v18 = qword_141D2FAA8;
v19 = *(_QWORD **)qword_141D2FAA8;
if ( *(_QWORD *)qword_141D2FAA8 != qword_141D2FAA8 )
{
    v20 = qword_141D2FAA8;
    do
    {
        v21 = v19[2];
        if ( v21 == v35 )
        {
            v19 = (_QWORD *)*v19;
        }
        else
        {
            v22 = 2
            * (qword_141D2FAD0
            & HASH);
            v23 = qword_141D2FAB8;
            v24 = *(_QWORD **)(qword_141D2FAB8 + 8 * v22);
            if ( *(_QWORD **)(qword_141D2FAB8 + 8 * v22 + 8) == v19 )
            {
                if ( v24 == v19 )
                *(_QWORD *)(qword_141D2FAB8 + 8 * v22) = v20;
                else
                v20 = v19[1];
                *(_QWORD *)(v23 + 8 * v22 + 8) = v20;
            }
            else if ( v24 == v19 )
            {
                *(_QWORD *)(qword_141D2FAB8 + 8 * v22) = *v19;
            }
            v25 = (_QWORD *)*v19;
            --qword_141D2FAB0;
            *(_QWORD *)v19[1] = v25;
            v25[1] = v19[1];
            heap_free(v19);
            v19 = v25;
            v18 = qword_141D2FAA8;
        }
        v20 = v18;
    }
    while ( v19 != (_QWORD *)v18 );
}
LABEL_64:
}
