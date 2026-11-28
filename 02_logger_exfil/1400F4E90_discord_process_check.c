/* discord_process_check @ 0x1400F4E90  size 0x1D1 */
unsigned __int64 *__fastcall discord_process_check(unsigned __int64 *a1)
{
    HANDLE Toolhelp32Snapshot;
    void * v3;
    DWORD th32ProcessID;
    HANDLE v6;
    void * v7;
    __int128 v8; /* BYREF */
    __m128i si128;
    PROCESSENTRY32 pe; // [rsp+50h] [rbp-168h] BYREF
    Toolhelp32Snapshot = CreateToolhelp32Snapshot(2u, 0);
    v3 = Toolhelp32Snapshot;
    if ( Toolhelp32Snapshot == (HANDLE)-1LL )
    {
        *(_OWORD *)a1 = 0;
        a1[2] = 0;
        a1[3] = 0;
        std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
        return a1;
    }
    else
    {
        pe.dwSize = 304;
        if ( Process32First(Toolhelp32Snapshot, &pe) )
        {
            th32ProcessID = 0;
            while ( (unsigned int)sub_1402742E0(pe.szExeFile, "Discord.exe") )
            {
                if ( !Process32Next(v3, &pe) )
                goto LABEL_10;
            }
            th32ProcessID = pe.th32ProcessID;
        LABEL_10:
            CloseHandle(v3);
            if ( th32ProcessID )
            {
                v6 = OpenProcess(0x410u, 0, th32ProcessID);
                v7 = v6;
                if ( v6 )
                {
                    sub_1400F72D0(&v8, v6);
                    CloseHandle(v7);
                    *(_OWORD *)a1 = v8;
                    *((__m128i *)a1 + 1) = si128;
                    si128 = _mm_load_si128((const __m128i *)&xmmword_141B3BED0);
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
                *(_OWORD *)a1 = 0;
                a1[2] = 0;
                a1[3] = 0;
                std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
                return a1;
            }
        }
        else
        {
            CloseHandle(v3);
            *(_OWORD *)a1 = 0;
            a1[2] = 0;
            a1[3] = 0;
            std_string_assign(a1, (__int64)&unk_141B2DF68, 3u);
            return a1;
        }
    }
}
