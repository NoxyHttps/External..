/* read_rbx_string @ 0x1400CE3E0  size 0x201 */
unsigned __int64 *__fastcall read_rbx_string(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
    __int64 v3;
    unsigned __int64 v6;
    unsigned __int64 v7;
    char * v8;
    __int64 v9;
    __int64 v10;
    _QWORD * v11;
    void * v12;
    __int64 v14; /* BYREF */
    LPVOID lpMem[2];
    char * v16;
    v3 = a3;
    HIDWORD(v14) = HIDWORD(a2);
    LODWORD(v14) = 0;
    RPM(*(_QWORD *)(a1 + 16), a3 + 16, &v14, 4);
    v6 = (int)v14;
    if ( (int)v14 < 16 )
    {
        if ( !(_DWORD)v14 )
        {
        LABEL_21:
            *(_OWORD *)a2 = 0;
            a2[2] = 0;
            a2[3] = 0;
            std_string_assign(a2, (__int64)"Unknown", 7u);
            return a2;
        }
    }
    else
    {
        RPM(*(_QWORD *)(a1 + 16), v3, &v14, 8);
        v3 = v14;
    }
    if ( (int)v6 > 255 )
    goto LABEL_21;
    v7 = (int)v6 + 1;
    if ( __OFADD__(1, (_DWORD)v6) )
    *(_OWORD *)lpMem = 0;
    LODWORD(v8) = 0;
    if ( v7 )
    {
        if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
        sub_14000A300();
        if ( v7 < 0x1000 )
        {
            v11 = (_QWORD *)operator_new(v7);
        }
        else
        {
            if ( v7 + 39 < v7 )
            sub_140002E70();
            v9 = operator_new(v7 + 39);
            v10 = v9;
            if ( !v9 )
            goto LABEL_19;
            v11 = (_QWORD *)((v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
            *(v11 - 1) = v10;
        }
        lpMem[0] = v11;
        v8 = (char *)v11 + v7;
        v16 = (char *)v11 + v7;
        sub_14029B620(v11, 0, v7);
        lpMem[1] = v8;
    }
    RPM(*(_QWORD *)(a1 + 16), v3, lpMem[0], (unsigned int)((_DWORD)v8 - LODWORD(lpMem[0])));
    *(_OWORD *)a2 = 0;
    a2[2] = 0;
    a2[3] = 0;
    std_string_assign(a2, (__int64)lpMem[0], v6);
    if ( lpMem[0] )
    {
        if ( (unsigned __int64)(v16 - (char *)lpMem[0]) < 0x1000 )
        {
            heap_free(lpMem[0]);
            return a2;
        }
        v12 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v12 - 8) <= 0x1F )
        {
            heap_free(v12);
            return a2;
        }
    LABEL_19:
        __fastfail(5u);
    }
    return a2;
}
