/* fog_worker @ 0x1400CD8D0  size 0x3BD */
void __noreturn fog_worker()
{
    __int64 * v0;
    __int64 * v1;
    __int64 * v2;
    __int64 v3;
    _QWORD * v4;
    __int64 v5;
    __int64 v6;
    __int64 v7; /* BYREF */
    int v8;
    _DWORD v9[4]; /* BYREF */
    __int64 v10; /* BYREF */
    int v11;
    __int64 v12; /* BYREF */
    char * v13[4]; /* BYREF */
    __int64 v14; /* BYREF */
    __int128 v15; /* BYREF */
    __int64 v16;
    while ( 1 )
    {
        while ( 1 )
        {
            do
            {
                SLEEP_MS(100);
            }
            while ( !g_datamodel );
            get_children((__int64)&dword_141D32748, (unsigned __int64 *)&v15);
            v2 = *((__int64 **)&v15 + 1);
            v1 = (__int64 *)v15;
        LABEL_3:
            if ( v1 != v2 )
            break;
        }
        v3 = sub_140131BF0(v1, v13);
        if ( *(_QWORD *)(v3 + 24) <= 0xFu )
        v4 = (_QWORD *)v3;
        else
        v4 = *(_QWORD **)v3;
        if ( *(_QWORD *)(v3 + 16) != 8 )
        {
            goto LABEL_9;
        }
        v5 = *(_QWORD *)"Lighting" - *v4;
        if ( v5 )
        {
        LABEL_9:
            ++v1;
            goto LABEL_3;
        }
        v6 = *v1;
        if ( v6 )
        {
            if ( cfg_fog_enabled )
            {
                if ( !byte_141D2FA3A )
                {
                    LODWORD(v14) = 0;
                    RPM(v6 + 304 /* Transparency */, &v14, 4);
                    dword_141D2FCC8 = v14;
                    LODWORD(v14) = 0;
                    RPM(v6 + 300, &v14, 4);
                    dword_141D2FD50 = v14;
                    RPM(v6 + 244, &v7, 12);
                    qword_141D2FD58 = v7;
                    dword_141D2FD60 = v8;
                    byte_141D2FA3A = 1;
                }
                *(float *)&v14 = cfg_fog_fog_start;
                WPM(v6 + 304 /* Transparency */, &v14, 4);
                *(float *)&v14 = cfg_fog_fog_end;
                WPM(v6 + 300, &v14, 4);
                *(float *)v9 = cfg_fog_fog_r;
                *(float *)&v9[1] = cfg_fog_fog_g;
                *(float *)&v9[2] = cfg_fog_fog_b;
                WPM(v6 + 244, v9, 12);
            }
            else if ( byte_141D2FA3A )
            {
                LODWORD(v14) = dword_141D2FCC8;
                WPM(v6 + 304 /* Transparency */, &v14, 4);
                LODWORD(v14) = dword_141D2FD50;
                WPM(v6 + 300, &v14, 4);
                v10 = qword_141D2FD58;
                v11 = dword_141D2FD60;
                WPM(v6 + 244, &v10, 12);
                byte_141D2FA3A = 0;
            }
        }
    }
}
