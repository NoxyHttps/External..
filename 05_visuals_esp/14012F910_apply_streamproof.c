/* apply_streamproof @ 0x14012F910  size 0x133 */
SHORT __fastcall apply_streamproof(__int64 a1)
{
    DWORD v2;
    __int64 v3;
    __int64 v4;
    SHORT result;
    LONG v6; // r8d
    bool v7;
    struct tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF
    while ( PeekMessageA(&Msg, nullptr, 0, 0, 1u) )
    {
        TranslateMessage(&Msg);
        DispatchMessageA(&Msg);
    }
    if ( cfg_menu_streamproof )
    v2 = 17;
    else
    SetWindowDisplayAffinity(**(HWND **)(a1 + 8), v2);
    if ( qword_141D2F480 )
    v3 = *((_QWORD *)qword_141D2F480 + 20);
    else
    if ( !*(_QWORD *)(v3 + 40) )
    sub_140019B00();
    sub_14001AAB0();
    sub_140023ED0();
    v4 = qword_141D31EB0;
    if ( !cfg_visuals_esp_font )
    v4 = qword_141D31E70;
    qword_141D31E58 = v4;
    result = GetAsyncKeyState(cfg_menu_menu_keybind);
    if ( (result & 1) != 0 )
    {
        v6 = 160;
        v7 = *(_BYTE *)a1 == 0;
        *(_BYTE *)a1 = v7;
        byte_141D31F6C = v7;
        if ( !v7 )
        v6 = 524456;
        return SetWindowLongA(**(HWND **)(a1 + 8), -20, v6);
    }
    return result;
}
