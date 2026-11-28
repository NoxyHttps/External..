/* raycast_resolve_offsets @ 0x1400A9E10  size 0x7A5 */
char __fastcall raycast_resolve_offsets(unsigned __int64 a1, __int64 *a2, __int64 *a3)
{
    __int64 v4;
    __int64 v5;
    __int64 v6;
    __int64 v7;
    char v9;
    __int64 v10;
    __int64 v11;
    unsigned __int64 v12;
    char * v13;
    _BYTE * v14;
    __int64 v15;
    __int64 v16;
    _BYTE * v17;
    __int64 v18;
    _BYTE * v19;
    _BYTE * v20;
    char * v21;
    char * v22;
    unsigned __int128 v23;
    __int64 v24;
    unsigned __int64 v25;
    unsigned __int64 v26;
    unsigned __int128 v27;
    unsigned __int64 v28;
    char * v29;
    __int64 v30;
    __int64 v31;
    __int64 v32;
    _BYTE * v33;
    _BYTE * v34;
    __int64 v35;
    unsigned __int64 v36;
    __int64 v37;
    __int64 v38;
    __int64 v39;
    __int64 * v40;
    __int64 v41;
    __int64 v42;
    _BYTE * v43;
    void * v44;
    void * v45;
    void * v46;
    char * v47; /* BYREF */
    __int64 v48;
    unsigned __int64 v49;
    unsigned __int64 v50;
    __int64 v51;
    char * v52;
    __int64 * v53;
    __int64 * v54;
    LPVOID lpMem[2]; /* BYREF */
    __int64 v56;
    __int128 v57; /* BYREF */
    __int64 v58;
    __int128 v59; /* BYREF */
    __int64 v60;
    unsigned __int64 v61; /* BYREF */
    unsigned __int64 v62; /* BYREF */
    v54 = a3;
    v53 = a2;
    v4 = qpc_freq_scaled(a1);
    v6 = qpc_ticks_scaled(v5);
    if ( v4 == 10000000 )
    {
        v7 = 100 * v6;
    }
    else if ( v4 == 24000000 )
    {
        v7 = 41 * v6 + 2 * v6 / 3;
    }
    else
    {
        v7 = 1000000000 * (v6 / v4) + 1000000000 * (v6 % v4) / v4;
    }
    if ( qword_141D31E48 && v7 - qword_141D31E48 <= 0x6FC23ABFFLL )
    return 0;
    qword_141D31E48 = v7;
    if ( !sub_1400A9990(a1, &v59) )
    {
        goto LABEL_99;
    }
    v11 = *((_QWORD *)&v59 + 1);
    v10 = v59;
    if ( (_QWORD)v59 == *((_QWORD *)&v59 + 1) )
    goto LABEL_79;
    while ( 1 )
    {
        if ( !*(_BYTE *)(v10 + 16) )
        {
            v12 = *(_QWORD *)(v10 + 8) - *(_QWORD *)v10;
            if ( v12 - 8 <= 0xFFFFFF8 )
            break;
        }
    LABEL_33:
        v10 += 24;
        if ( v10 == v11 )
        goto LABEL_34;
    }
    *(_OWORD *)lpMem = 0;
    sub_1400866C0((unsigned __int64 *)lpMem, v12);
    v13 = (char *)lpMem[0] + v12;
    sub_14029B620(lpMem[0], 0, v12);
    lpMem[1] = v13;
    v14 = lpMem[0];
    if ( (unsigned __int64)(*(_QWORD *)v10 - 0x10000LL) > 0x7FFFFFFEFFFELL )
    goto LABEL_27;
    if ( !lpMem[0] )
    goto LABEL_27;
    v15 = *(_QWORD *)(g_proc + 16);
    if ( !v15 )
    goto LABEL_27;
    RPM(v15, *(_QWORD *)v10, lpMem[0], (unsigned int)v12);
    v17 = lpMem[1];
    v14 = lpMem[0];
    if ( (LPVOID)((char *)lpMem[1] - (char *)lpMem[0]) >= (LPVOID)8 )
    {
        do
        {
            if ( *(_QWORD *)&v14[v16] == 0x74736163796152LL )
            {
                v47 = (char *)(v16 + *(_QWORD *)v10);
                sub_14007DF10((char **)&v57, &v47);
                v14 = lpMem[0];
                if ( *((_QWORD *)&v57 + 1) - (_QWORD)v57 >= 0x20u )
                break;
                v17 = lpMem[1];
            }
            v18 = v16++;
        }
        while ( v18 + 9 <= (unsigned __int64)(v17 - v14) );
    }
    if ( *((_QWORD *)&v57 + 1) - (_QWORD)v57 < 0x20u )
    {
    LABEL_27:
        if ( v14 )
        {
            if ( (unsigned __int64)(v56 - (_QWORD)v14) < 0x1000 )
            {
                v20 = v14;
            }
            else
            {
                v20 = *((_BYTE **)v14 - 1);
                if ( (unsigned __int64)(v14 - v20 - 8) > 0x1F )
                goto LABEL_95;
            }
            heap_free(v20);
        }
        goto LABEL_33;
    }
    if ( v14 )
    {
        if ( (unsigned __int64)(v56 - (_QWORD)v14) < 0x1000 )
        {
            heap_free(v14);
        }
        else
        {
            v19 = *((_BYTE **)v14 - 1);
            if ( (unsigned __int64)(v14 - v19 - 8) > 0x1F )
            goto LABEL_95;
            heap_free(v19);
        }
    }
LABEL_34:
    __SET_PAIR__((unsigned __int64)v22, (unsigned __int64)v21, v57);
    v23 = v57;
    v52 = (char *)(v23 >> 64);
    v47 = (char *)v23;
    if ( (_QWORD)v57 == *((_QWORD *)&v57 + 1) )
    goto LABEL_79;
    while ( 2 )
    {
        v24 = *(_QWORD *)v21;
        v51 = *(_QWORD *)v21;
        __SET_PAIR__(v26, v25, v59);
        v27 = v59;
        v49 = v27 >> 64;
        v50 = v27;
        if ( (_QWORD)v59 == *((_QWORD *)&v59 + 1) )
        goto LABEL_78;
        while ( 2 )
        {
            if ( !*(_BYTE *)(v25 + 16) )
            {
                v28 = *(_QWORD *)(v25 + 8) - *(_QWORD *)v25;
                if ( v28 - 8 <= 0xFFFFFF8 )
                {
                    *(_OWORD *)lpMem = 0;
                    sub_1400866C0((unsigned __int64 *)lpMem, v28);
                    v29 = (char *)lpMem[0] + v28;
                    sub_14029B620(lpMem[0], 0, v28);
                    lpMem[1] = v29;
                    if ( (unsigned __int64)(*(_QWORD *)v25 - 0x10000LL) > 0x7FFFFFFEFFFELL )
                    goto LABEL_84;
                    if ( !lpMem[0] )
                    goto LABEL_76;
                    v30 = *(_QWORD *)(g_proc + 16);
                    if ( v30 )
                    {
                        RPM(v30, *(_QWORD *)v25, lpMem[0], (unsigned int)v28);
                        v33 = lpMem[1];
                        v34 = lpMem[0];
                        if ( (LPVOID)((char *)lpMem[1] - (char *)lpMem[0]) >= (LPVOID)8 )
                        {
                            do
                            {
                                if ( *(_QWORD *)&v34[v32] == v24 )
                                {
                                    v48 = v31 + 1;
                                    if ( (unsigned __int64)(v31 + 1) > 0x40 )
                                    break;
                                    v35 = v32 + *(_QWORD *)v25;
                                    while ( v35 - v36 >= a1 )
                                    {
                                        RPM(v35 - v36, &v61, 8);
                                        if ( v61 - 0x10000 <= 0x7FFFFFFEFFFELL && v61 >= a1 )
                                        {
                                            v37 = v59;
                                            if ( (_QWORD)v59 != *((_QWORD *)&v59 + 1) )
                                            {
                                                while ( v61 < *(_QWORD *)v37 || v61 >= *(_QWORD *)(v37 + 8) )
                                                {
                                                    v37 += 24;
                                                    if ( v37 == *((_QWORD *)&v59 + 1) )
                                                    goto LABEL_66;
                                                }
                                                if ( !*(_BYTE *)(v37 + 16) )
                                                {
                                                    RPM(v61, &v62, 8);
                                                    if ( v62 - 0x10000 <= 0x7FFFFFFEFFFELL && v62 >= a1 )
                                                    {
                                                        v38 = v59;
                                                        if ( (_QWORD)v59 != *((_QWORD *)&v59 + 1) )
                                                        {
                                                            while ( v62 < *(_QWORD *)v38 || v62 >= *(_QWORD *)(v38 + 8) )
                                                            {
                                                                v38 += 24;
                                                                if ( v38 == *((_QWORD *)&v59 + 1) )
                                                                goto LABEL_66;
                                                            }
                                                            if ( *(_BYTE *)(v38 + 16) )
                                                            {
                                                                v39 = v35 - v36 - a1;
                                                                v40 = (__int64 *)&unk_1402F9C40;
                                                                while ( 1 )
                                                                {
                                                                    v41 = *v40;
                                                                    if ( sub_1400A9BE0(a1, v39, *v40) )
                                                                    break;
                                                                    if ( ++v40 == (__int64 *)&unk_1402F9C78 )
                                                                    goto LABEL_66;
                                                                }
                                                                if ( lpMem[0] )
                                                                {
                                                                    if ( v56 - (unsigned __int64)lpMem[0] >= 0x1000 )
                                                                    {
                                                                        v45 = *((void **)lpMem[0] - 1);
                                                                        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v45 - 8) <= 0x1F )
                                                                        {
                                                                            heap_free(v45);
                                                                            goto LABEL_80;
                                                                        }
                                                                    LABEL_95:
                                                                        __fastfail(5u);
                                                                    }
                                                                    heap_free(lpMem[0]);
                                                                }
                                                                goto LABEL_80;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    LABEL_66:
                                        v36 += 8LL;
                                        if ( v36 > 0x38 )
                                        break;
                                    }
                                    v33 = lpMem[1];
                                    v34 = lpMem[0];
                                    v25 = v50;
                                    v24 = v51;
                                }
                                v42 = v32;
                                v32 += 8;
                                v31 = v48;
                            }
                            while ( v42 + 16 <= (unsigned __int64)(v33 - v34) );
                            v26 = v49;
                        }
                        if ( v34 )
                        {
                            if ( (unsigned __int64)(v56 - (_QWORD)v34) < 0x1000 )
                            {
                                v43 = v34;
                            }
                            else
                            {
                                v43 = *((_BYTE **)v34 - 1);
                                if ( (unsigned __int64)(v34 - v43 - 8) > 0x1F )
                                goto LABEL_95;
                            }
                            goto LABEL_75;
                        }
                    }
                    else
                    {
                    LABEL_84:
                        if ( lpMem[0] )
                        {
                            if ( v56 - (unsigned __int64)lpMem[0] < 0x1000 )
                            {
                                heap_free(lpMem[0]);
                            }
                            else
                            {
                                v43 = *((_BYTE **)lpMem[0] - 1);
                                if ( (unsigned __int64)((char *)lpMem[0] - (char *)v43 - 8) > 0x1F )
                                goto LABEL_95;
                            LABEL_75:
                                heap_free(v43);
                            }
                        }
                    }
                }
            }
        LABEL_76:
            v25 += 24LL;
            v50 = v25;
            if ( v25 != v26 )
            continue;
            break;
        }
        v21 = v47;
        v22 = v52;
    LABEL_78:
        v21 += 8;
        v47 = v21;
        if ( v21 != v22 )
        continue;
        break;
    }
LABEL_79:
LABEL_80:
    if ( (_QWORD)v57 )
    {
        if ( (unsigned __int64)(8 * ((v58 - (__int64)v57) >> 3)) < 0x1000 )
        {
            v44 = (void *)v57;
        }
        else
        {
            v44 = *(void **)(v57 - 8);
            if ( (unsigned __int64)(v57 - (_QWORD)v44 - 8) > 0x1F )
            __fastfail(5u);
        }
        heap_free(v44);
    }
LABEL_99:
    if ( (_QWORD)v59 )
    {
        if ( (unsigned __int64)(8 * ((v60 - (__int64)v59) >> 3)) < 0x1000 )
        {
            v46 = (void *)v59;
        }
        else
        {
            v46 = *(void **)(v59 - 8);
            if ( (unsigned __int64)(v59 - (_QWORD)v46 - 8) > 0x1F )
            __fastfail(5u);
        }
        heap_free(v46);
    }
    return v9;
}
