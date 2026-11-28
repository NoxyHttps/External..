/* discord_check_http @ 0x1400F4D60  size 0x122 */
unsigned __int64 *__fastcall discord_check_http(unsigned __int64 *a1)
{
    char ** v2;
    int v3;
    char * v5[2]; /* BYREF */
    __int64 v6;
    unsigned __int64 v7;
    discord_read_token_local_state(v5);
    if ( !v6 )
    goto LABEL_12;
    v2 = v5;
    if ( v7 > 0xF )
    v2 = (char **)v5[0];
    if ( v6 != 3 )
    goto LABEL_15;
    v3 = *(unsigned __int16 *)v2 - 12110;
    if ( *(_WORD *)v2 == 12110 )
    v3 = *((unsigned __int8 *)v2 + 2) - 65;
    if ( v3 )
    {
    LABEL_15:
        if ( InternetCheckConnectionA("http://www.discord.com", 1u, 0) )
        {
            discord_fetch_users_me(a1, v5);
        }
        else
        {
            *(_OWORD *)a1 = 0;
            a1[2] = 0;
            a1[3] = 0;
            std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        }
        return a1;
    }
    else
    {
    LABEL_12:
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
}
