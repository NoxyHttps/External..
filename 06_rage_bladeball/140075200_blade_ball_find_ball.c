/* blade_ball_find_ball @ 0x140075200  size 0x39E */
unsigned __int64 *__fastcall blade_ball_find_ball(unsigned __int64 *a1)
{
    int v2;
    __int64 v3;
    unsigned __int64 * children;
    unsigned __int64 v6;
    void * v7;
    unsigned __int64 * v8;
    char * v9;
    char * v10;
    __int64 v11;
    __int128 * v12;
    char * v13;
    char * v14;
    _DWORD * v15;
    _DWORD * v16;
    __int128 * v17;
    int v18;
    _QWORD * v19;
    __int64 v20; /* BYREF */
    char * v21; /* BYREF */
    __int64 v22;
    unsigned __int64 * v23;
    __int128 * v24; /* BYREF */
    __int64 v25; /* BYREF */
    __int128 v26; /* BYREF */
    __int64 v27;
    unsigned __int64 v28;
    char * v29[3]; /* BYREF */
    v23 = a1;
    *(_OWORD *)a1 = 0;
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
    v3 = g_workspace;
    if ( g_workspace )
    {
        v20 = g_workspace;
    }
    else
    {
        v21 = "Workspace";
        v22 = 9;
        sub_140131E60(&dword_141D32748, &v20, &v21);
        v3 = v20;
    }
    if ( !v3 )
    return a1;
    v21 = "Balls";
    v22 = 5;
    find_child(&v21, &v25, &v21);
    if ( v25 )
    {
        children = get_children((__int64)&v26, (unsigned __int64 *)&v21);
        if ( a1 != children )
        {
            v6 = *a1;
            if ( *a1 )
            {
                if ( (unsigned __int64)(8 * ((__int64)(a1[2] - v6) >> 3)) < 0x1000 )
                {
                    v7 = (void *)*a1;
                }
                else
                {
                    v7 = *(void **)(v6 - 8);
                    if ( v6 - (unsigned __int64)v7 - 8 > 0x1F )
                    __fastfail(5u);
                }
                heap_free(v7);
                *a1 = 0;
                a1[1] = 0;
                a1[2] = 0;
            }
            *a1 = *children;
            a1[1] = children[1];
            a1[2] = children[2];
            *children = 0;
            children[1] = 0;
            children[2] = 0;
        }
        if ( *a1 != a1[1] )
        return a1;
    }
    v8 = get_children((__int64)&v21, (unsigned __int64 *)v29);
    v9 = (char *)*v8;
    v10 = (char *)v8[1];
    v21 = v10;
    while ( 1 )
    {
        v20 = (__int64)v9;
        if ( v9 == v10 )
        break;
        v11 = *(_QWORD *)v9;
        if ( *(_QWORD *)v9 )
        {
            RPM(v11 + 112, &v25, 8);
            if ( v25 )
            {
                read_rbx_string(g_proc, &v26);
            }
            else
            {
                std_string_assign((unsigned __int64 *)&v26, (__int64)"invalid_str", 0xBu);
            }
            v2 |= 2u;
            if ( v27 )
            {
                v12 = &v26;
                if ( v28 > 0xF )
                v12 = (__int128 *)v26;
                v13 = (char *)v12 + v27;
                v14 = (char *)&v26;
                if ( v28 > 0xF )
                v14 = (char *)v26;
                while ( v14 != v13 )
                {
                    if ( !(unsigned int)sub_140272080((unsigned int)*v14) )
                    goto LABEL_39;
                    ++v14;
                }
                v15 = (_DWORD *)sub_140272818();
                v16 = v15;
                v17 = &v26;
                if ( v28 > 0xF )
                v17 = (__int128 *)v26;
                *v15 = 0;
                v18 = sub_140273590(v17, &v24, 10);
                if ( v17 == v24 )
                sub_1402592F0("invalid stoi argument");
                if ( *v16 == 34 )
                sub_140259350("stoi argument out of range");
                if ( (unsigned int)(v18 - 1) <= 0x1869E )
                {
                    v19 = (_QWORD *)a1[1];
                    if ( v19 == (_QWORD *)a1[2] )
                    {
                        sub_140009950(a1, (unsigned __int64)v19, v9);
                    }
                    else
                    {
                        *v19 = *(_QWORD *)v9;
                        a1[1] += 8LL;
                    }
                }
            }
        LABEL_39:
        }
        v9 += 8;
    }
    return a1;
}
