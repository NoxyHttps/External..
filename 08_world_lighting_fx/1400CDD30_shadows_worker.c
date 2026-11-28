/* shadows_worker @ 0x1400CDD30  size 0x1FF */
void __noreturn shadows_worker()
{
    char v0;
    int v1;
    __int64 * v2;
    __int64 * v3;
    __int64 * v4;
    __int64 v5;
    _QWORD * v6;
    __int64 v7;
    __int64 v8;
    __int64 v9; /* BYREF */
    char * v10[4]; /* BYREF */
    int v11; /* BYREF */
    __int64 v12; /* BYREF */
    __int128 v13; /* BYREF */
    __int64 v14;
    while ( 1 )
    {
        while ( 1 )
        {
            do
            {
                SLEEP_MS(200);
            }
            while ( !g_datamodel );
            get_children((__int64)&dword_141D32748, (unsigned __int64 *)&v13);
            v4 = *((__int64 **)&v13 + 1);
            v3 = (__int64 *)v13;
        LABEL_4:
            if ( v3 != v4 )
            break;
        }
        v5 = sub_140131BF0(v3, v10);
        if ( *(_QWORD *)(v5 + 24) <= 0xFu )
        v6 = (_QWORD *)v5;
        else
        v6 = *(_QWORD **)v5;
        if ( *(_QWORD *)(v5 + 16) != 8 )
        {
            goto LABEL_10;
        }
        v7 = *(_QWORD *)"Lighting" - *v6;
        if ( v7 )
        {
        LABEL_10:
            ++v3;
            goto LABEL_4;
        }
        v8 = *v3;
        if ( v8 )
        {
            if ( cfg_shadows_disable )
            {
                if ( !v0 )
                {
                    RPM(v8 + 324, &v11, 4);
                    v1 = v11;
                }
                LODWORD(v12) = 1203982336;
                WPM(v8 + 324, &v12, 4);
            }
            else if ( v0 )
            {
                LODWORD(v12) = v1;
                WPM(v8 + 324, &v12, 4);
            }
        }
    }
}
