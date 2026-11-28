/* find_child @ 0x140131CD0  size 0x182 */
_QWORD *__fastcall find_child(__int64 a1, _QWORD *a2, __int64 *a3)
{
    _QWORD * v5;
    _QWORD * v6;
    __int64 v7;
    __int64 v8;
    __int128 * v9;
    int v10;
    __int128 v12; /* BYREF */
    __int128 v13;
    __int64 v14; /* BYREF */
    __int128 v15; /* BYREF */
    __int64 v16;
    get_children(a1, (unsigned __int64 *)&v15);
    v5 = *((_QWORD **)&v15 + 1);
    v6 = (_QWORD *)v15;
    if ( (_QWORD)v15 == *((_QWORD *)&v15 + 1) )
    {
    LABEL_13:
        *a2 = 0;
        goto LABEL_14;
    }
    v7 = *a3;
    v8 = a3[1];
    while ( 1 )
    {
        RPM(*v6 + 112LL, &v14, 8);
        if ( v14 )
        {
            read_rbx_string(g_proc, (unsigned __int64 *)&v12, v14 + 8);
        }
        else
        {
            std_string_assign((unsigned __int64 *)&v12, (__int64)"invalid_str", 0xBu);
        }
        v9 = &v12;
        if ( *((_QWORD *)&v13 + 1) > 0xFu )
        v9 = (__int128 *)v12;
        if ( v8 != (_QWORD)v13 )
        {
            goto LABEL_12;
        }
        if ( !v8 )
        break;
        v10 = sub_14029BA60(v7, v9, v8);
        if ( !v10 )
        goto LABEL_16;
    LABEL_12:
        if ( ++v6 == v5 )
        goto LABEL_13;
    }
LABEL_16:
    *a2 = *v6;
LABEL_14:
    return a2;
}
