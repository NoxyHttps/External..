/* trigger_target_on_crosshair @ 0x1400ECF20  size 0x43C */
int __fastcall trigger_target_on_crosshair(__int64 a1, float *a2, float *a3, float *a4)
{
    int result;
    int * v8;
    unsigned __int8 v9;
    _QWORD * v10;
    float v11;
    float y;
    float x;
    __int64 v14;
    __int64 v15;
    unsigned __int64 v16;
    __int128 * v17;
    __int64 v18;
    unsigned __int64 v19;
    __int64 v20;
    __int64 v21;
    __int64 v22;
    __int64 v23;
    float v24;
    float v25;
    float v26;
    float v27;
    float v28;
    __int64 v29; /* BYREF */
    float v30;
    __int128 v31; /* BYREF */
    __int128 v32;
    float * v33;
    __int64 v34; /* BYREF */
    struct tagPOINT Point; // [rsp+78h] [rbp-88h] BYREF
    __int64 v36; /* BYREF */
    v33 = a3;
    Point = 0;
    result = GetCursorPos(&Point);
    if ( result )
    {
        v8 = (int *)off_141D2AA90;
        v10 = (_QWORD *)(a1 + 88);
        v11 = 3.4028235e38;
        y = (float)Point.y;
        x = (float)Point.x;
        do
        {
            v14 = *(_QWORD *)v8;
            v15 = *(_QWORD *)v8;
            v16 = sub_14029BDD0(v15);
            std_string_assign((unsigned __int64 *)&v31, v14, v16);
            v17 = &v31;
            v18 = 0xCBF29CE484222325uLL;
            if ( *((_QWORD *)&v32 + 1) > 0xFu )
            v17 = (__int128 *)v31;
            if ( (_QWORD)v32 )
            {
                do
                {
                    v20 = *((unsigned __int8 *)v17 + v19++);
                    v18 = 0x100000001B3LL * (v20 ^ v18);
                }
                while ( v19 < (unsigned __int64)v32 );
                v10 = (_QWORD *)(a1 + 88);
            }
            v21 = map_find_str(v10, &v34, &v31, v18)[1];
            if ( !v21 )
            v21 = *(_QWORD *)(a1 + 96);
            if ( v21 != *(_QWORD *)(a1 + 96) )
            {
                v22 = *(_QWORD *)(v21 + 48);
                if ( v22 )
                {
                    RPM(v22 + 392 /* Player.Character */, &v36, 8);
                    if ( v36 )
                    {
                        v30 = 0.0;
                        RPM(v36 + 212 /* Velocity (Vector3) */, &v29, 12);
                        if ( *(float *)&v29 != 0.0 || *((float *)&v29 + 1) != 0.0 || v30 != 0.0 )
                        {
                            v24 = (float)((float)((float)(*(float *)&v29 * a2[12]) + (float)(*((float *)&v29 + 1) * a2[13]))
                            + (float)(v30 * a2[14]))
                            + a2[15];
                            if ( v24 >= 0.1 )
                            {
                                v25 = (float)((float)((float)((float)((float)((float)((float)(*((float *)&v29 + 1) * a2[1])
                                + (float)(*(float *)&v29 * *a2))
                                + (float)(v30 * a2[2]))
                                + a2[3])
                                / v24)
                                * (float)(*v33 * 0.5))
                                + (float)(*v33 * 0.5))
                                + *(float *)&dword_141D31E24;
                                v26 = (float)((float)(v33[1] * 0.5)
                                - (float)((float)((float)((float)((float)((float)(*(float *)&v29 * a2[4])
                                + (float)(*((float *)&v29 + 1) * a2[5]))
                                + (float)(v30 * a2[6]))
                                + a2[7])
                                / v24)
                                * (float)(v33[1] * 0.5)))
                                + *(float *)&dword_141D31E20;
                                v27 = (float)((float)(x - v25) * (float)(x - v25)) + (float)((float)(y - v26) * (float)(y - v26));
                                if ( v27 < 0.0 )
                                v28 = sub_140298930(v23);
                                else
                                v28 = fsqrt(v27);
                                if ( v28 < 20.0 && v11 > v28 )
                                {
                                    *a4 = v25;
                                    v11 = v28;
                                    a4[1] = v26;
                                }
                            }
                        }
                    }
                }
            }
            v8 += 2;
        }
        while ( v8 != &dword_141D2AAE8 );
        return v9;
    }
    return result;
}
