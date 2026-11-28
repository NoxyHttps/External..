/* hitsound_health_tick @ 0x140098790  size 0x587 */
void hitsound_health_tick()
{
    _QWORD * v0;
    _QWORD * v1;
    _QWORD * v2;
    int v3;
    __int64 v4;
    __int64 v5;
    float v6;
    _QWORD * v7;
    _QWORD * v8;
    _QWORD * v9;
    unsigned __int64 v10;
    __int64 v11;
    __int64 v12;
    _QWORD * v13;
    _QWORD * v14;
    _QWORD v15[2]; /* BYREF */
    _QWORD v16[2]; /* BYREF */
    unsigned __int64 v17; /* BYREF */
    __int128 v18; /* BYREF */
    __int64 v19;
    __int64 v20;
    __int128 v21; /* BYREF */
    __int64 v22;
    __int64 v23;
    __int64 v24;
    __int64 v25;
    int v26;
    LPVOID v27[2]; /* BYREF */
    __int128 v28; /* BYREF */
    __int64 v29;
    __int64 v30;
    __int64 v31;
    __int64 v32;
    __int64 v33;
    char v34;
    __int128 v35; /* BYREF */
    __int64 v36;
    __int64 v37;
    int v38;
    int v39;
    if ( dword_141D32880 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 16LL) )
    {
        once_begin(&dword_141D32880);
        if ( dword_141D32880 == -1 )
        {
            xmmword_141D32840 = 0;
            xmmword_141D32850 = 0;
            xmmword_141D32860 = 0;
            xmmword_141D32870 = 0;
            LODWORD(xmmword_141D32840) = 0;
            *((_QWORD *)&xmmword_141D32840 + 1) = 0;
            *(_QWORD *)&xmmword_141D32850 = 0;
            v0 = (_QWORD *)operator_new(32);
            *((_QWORD *)&xmmword_141D32840 + 1) = v0;
            *((_QWORD *)&xmmword_141D32850 + 1) = 0;
            xmmword_141D32860 = 0;
            *(_QWORD *)&xmmword_141D32870 = 7;
            *((_QWORD *)&xmmword_141D32870 + 1) = 8;
            LODWORD(xmmword_141D32840) = 1065353216;
            sub_140260740(sub_1402AA470);
            once_end(&dword_141D32880);
        }
    }
    v27[0] = v1;
    v15[0] = &g_player_list_mtx;
    LOCK(g_player_list_mtx);
    if ( qword_141D2B138 )
    {
        v2 = (_QWORD *)g_player_list;
        if ( (_QWORD)g_player_list != *((_QWORD *)&g_player_list + 1) )
        {
            while ( *v2 != qword_141D2B138 )
            {
                v2 += 27;
                if ( v2 == *((_QWORD **)&g_player_list + 1) )
                goto LABEL_17;
            }
        LABEL_16:
            entry_copy((__int64)&v17, (__int64)v2);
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
                goto LABEL_17;
            }
            goto LABEL_16;
        }
    }
LABEL_17:
    UNLOCK(g_player_list_mtx);
    if ( !v17 || !v25 )
    goto LABEL_45;
    v16[0] = v17;
    v3 = v33;
    v4 = *((_QWORD *)&xmmword_141D32850 + 1);
    v5 = *(_QWORD *)(*((_QWORD *)&xmmword_141D32850 + 1)
    + 16
    * (xmmword_141D32870
    & HASH)
    + 8);
    if ( v5 == *((_QWORD *)&xmmword_141D32840 + 1) )
    goto LABEL_24;
    v4 = *(_QWORD *)(*((_QWORD *)&xmmword_141D32850 + 1)
    + 16
    * (xmmword_141D32870
    & HASH));
    if ( v17 != *(_QWORD *)(v5 + 16) )
    {
        while ( v5 != v4 )
        {
            v5 = *(_QWORD *)(v5 + 8);
            if ( v17 == *(_QWORD *)(v5 + 16) )
            goto LABEL_25;
        }
    LABEL_24:
    }
LABEL_25:
    if ( !v5 || v5 == *((_QWORD *)&xmmword_141D32840 + 1) )
    {
        *(_DWORD *)(*(_QWORD *)((__int64 (__fastcall *)(__int128 *, _QWORD *, _QWORD *, __int64))sub_14009A360)(
        &xmmword_141D32840,
        v15,
        v16,
        v4)
        + 24LL) = v3;
    }
    else
    {
        v6 = *(float *)(v5 + 24);
        if ( v6 > *(float *)&v33 && (float)(v6 - *(float *)&v33) > 0.1 )
        hitsound_play();
        *(_DWORD *)(*(_QWORD *)((__int64 (__fastcall *)(__int128 *, _QWORD *, _QWORD *, __int64))sub_14009A360)(
        &xmmword_141D32840,
        v15,
        v16,
        v4)
        + 24LL) = v3;
        v7 = *((_QWORD **)&xmmword_141D32840 + 1);
        v8 = **((_QWORD ***)&xmmword_141D32840 + 1);
        if ( **((_QWORD **)&xmmword_141D32840 + 1) != *((_QWORD *)&xmmword_141D32840 + 1) )
        {
            v9 = *((_QWORD **)&xmmword_141D32840 + 1);
            do
            {
                v10 = v8[2];
                if ( v10 == v16[0] )
                {
                    v8 = (_QWORD *)*v8;
                }
                else
                {
                    v11 = 2
                    * (xmmword_141D32870
                    & HASH);
                    v12 = *((_QWORD *)&xmmword_141D32850 + 1);
                    v13 = *(_QWORD **)(*((_QWORD *)&xmmword_141D32850 + 1) + 8 * v11);
                    if ( *(_QWORD **)(*((_QWORD *)&xmmword_141D32850 + 1) + 8 * v11 + 8) == v8 )
                    {
                        if ( v13 == v8 )
                        *(_QWORD *)(*((_QWORD *)&xmmword_141D32850 + 1) + 8 * v11) = v9;
                        else
                        v9 = (_QWORD *)v8[1];
                        *(_QWORD *)(v12 + 8 * v11 + 8) = v9;
                    }
                    else if ( v13 == v8 )
                    {
                        *(_QWORD *)(*((_QWORD *)&xmmword_141D32850 + 1) + 8 * v11) = *v8;
                    }
                    v14 = (_QWORD *)*v8;
                    *(_QWORD *)&xmmword_141D32850 = xmmword_141D32850 - 1;
                    *(_QWORD *)v8[1] = v14;
                    v14[1] = v8[1];
                    heap_free(v8);
                    v8 = v14;
                    v7 = *((_QWORD **)&xmmword_141D32840 + 1);
                }
                v9 = v7;
            }
            while ( v8 != v7 );
        }
    }
LABEL_45:
}
