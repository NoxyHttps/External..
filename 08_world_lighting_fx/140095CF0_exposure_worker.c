/* exposure_worker @ 0x140095CF0  size 0x244 */
void __noreturn exposure_worker()
{
    __int64 * v0;
    __int64 v1;
    __int128 v2;
    __int64 v3;
    _QWORD * v4;
    __int64 v5;
    __int64 v6; /* BYREF */
    _QWORD v7[2]; /* BYREF */
    __int64 v8; /* BYREF */
    char * v9[4]; /* BYREF */
    __int64 v10; /* BYREF */
    __int128 v11; /* BYREF */
    __int64 v12;
    while ( 1 )
    {
        while ( 1 )
        {
            do
            {
                SLEEP_MS(250);
            }
            while ( !g_datamodel );
            v7[0] = "Lighting";
            v7[1] = 8;
            find_child(&dword_141D32748, &v6, v7);
            v1 = v6;
            if ( v6 )
            goto LABEL_15;
            get_children((__int64)&dword_141D32748, (unsigned __int64 *)&v11);
            v2 = v11;
        LABEL_4:
            if ( (_QWORD)v2 != *((_QWORD *)&v2 + 1) )
            break;
        }
        v3 = sub_140131BF0(v2, v9);
        if ( *(_QWORD *)(v3 + 24) <= 0xFu )
        v4 = (_QWORD *)v3;
        else
        v4 = *(_QWORD **)v3;
        if ( *(_QWORD *)(v3 + 16) != 8 )
        {
            goto LABEL_10;
        }
        v5 = *(_QWORD *)"Lighting" - *v4;
        if ( v5 )
        {
        LABEL_10:
            *(_QWORD *)&v2 = v2 + 8;
            goto LABEL_4;
        }
        v1 = *(_QWORD *)v2;
        v6 = v1;
        if ( v1 )
        {
        LABEL_15:
            if ( cfg_exposure_enabled )
            {
                if ( !byte_141D2F574 )
                {
                    LODWORD(v10) = 0;
                    RPM(v1 + 292, &v10, 4);
                    dword_141D2F570 = v10;
                    byte_141D2F574 = 1;
                }
                *(float *)&v10 = cfg_exposure_value;
                WPM(v1 + 292, &v10, 4);
                byte_141D2F53F = 1;
            }
            else if ( byte_141D2F53F )
            {
                if ( byte_141D2F574 )
                {
                    LODWORD(v10) = dword_141D2F570;
                    WPM(v1 + 292, &v10, 4);
                    byte_141D2F53F = 0;
                }
            }
        }
    }
}
