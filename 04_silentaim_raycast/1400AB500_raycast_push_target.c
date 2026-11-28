/* raycast_push_target @ 0x1400AB500  size 0x32D */
char *__fastcall raycast_push_target(char a1, _DWORD *a2, char a3)
{
    char * result;
    __int64 v4;
    int v5;
    __int64 v6;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    int v11; /* BYREF */
    __int64 v12; /* BYREF */
    int v13;
    BOOL v14; /* BYREF */
    int v15; /* BYREF */
    __int64 v16; /* BYREF */
    __int64 v17; /* BYREF */
    int v18;
    _DWORD v19[4]; /* BYREF */
    if ( a1 )
    {
        if ( HIBYTE(g_raycast_state) && g_raycast_cfg_page )
        {
            v5 = a2[1];
            v19[0] = *a2;
            v19[2] = a2[2];
            v14 = a3 != 0;
            v11 = dword_141BDD770;
            if ( *(float *)&dword_141BDD770 >= 0.1 )
            {
                if ( *(float *)&dword_141BDD770 > 10.0 )
                v11 = 1092616192;
            }
            else
            {
                v11 = 1036831949;
            }
            if ( g_datamodel )
            {
                RPM(g_datamodel + 352 /* Humanoid pointer */, &v12, 8);
                if ( v12 )
                {
                    RPM(v12 + 1208 /* Character Backpack link */, &v16, 8);
                    if ( v16 )
                    {
                        RPM(v16 + 252 /* equipped Tool ptr */, &v12, 12);
                        v17 = v12;
                        v18 = v13;
                    }
                }
            }
            if ( (char *)g_raycast_cfg_page - 65532 <= (char *)0x7FFFFFFEFFFELL )
            {
                v6 = *(_QWORD *)(g_proc + 16);
                if ( v6 )
                WPM(v6, (__int64)g_raycast_cfg_page + 4, &v14, 4);
            }
            if ( (char *)g_raycast_cfg_page - 65528 <= (char *)0x7FFFFFFEFFFELL )
            {
                v7 = *(_QWORD *)(g_proc + 16);
                if ( v7 )
                WPM(v7, (__int64)g_raycast_cfg_page + 8, v19, 12);
            }
            if ( (char *)g_raycast_cfg_page - 65516 <= (char *)0x7FFFFFFEFFFELL )
            {
                v8 = *(_QWORD *)(g_proc + 16);
                if ( v8 )
                WPM(v8, (__int64)g_raycast_cfg_page + 20, &v11, 4);
            }
            if ( (char *)g_raycast_cfg_page - 65504 <= (char *)0x7FFFFFFEFFFELL )
            {
                v9 = *(_QWORD *)(g_proc + 16);
                if ( v9 )
                WPM(v9, (__int64)g_raycast_cfg_page + 32, &v17, 12);
            }
            result = (char *)g_raycast_cfg_page - 0x10000;
            if ( (char *)g_raycast_cfg_page - 0x10000 <= (char *)0x7FFFFFFEFFFELL )
            {
                result = (char *)g_proc;
                v10 = *(_QWORD *)(g_proc + 16);
                if ( v10 )
                result = (char *)WPM(v10, (__int64)g_raycast_cfg_page, &v15, 4);
            }
            byte_141D2FB0A = 1;
        }
    }
    else if ( byte_141D2FB0A && g_raycast_cfg_page )
    {
        result = (char *)g_raycast_cfg_page - 0x10000;
        LODWORD(v12) = 0;
        if ( (char *)g_raycast_cfg_page - 0x10000 <= (char *)0x7FFFFFFEFFFELL )
        {
            result = (char *)g_proc;
            v4 = *(_QWORD *)(g_proc + 16);
            if ( v4 )
            result = (char *)WPM(v4, (__int64)g_raycast_cfg_page, &v12, 4);
        }
        byte_141D2FB0A = 0;
    }
    return result;
}
