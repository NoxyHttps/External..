/* blade_ball_target @ 0x1400755A0  size 0xA1 */
bool __fastcall blade_ball_target(__int64 a1, __int64 a2)
{
    __int64 v3;
    _QWORD v5[2]; /* BYREF */
    __int64 tool_cooldown; /* BYREF */
    if ( !a2 )
    return 1;
    v5[0] = "Target";
    v5[1] = 6;
    find_child(a1 + 8, &tool_cooldown, v5);
    v3 = tool_cooldown;
    if ( !tool_cooldown )
    return 1;
    tool_cooldown = 0;
    RPM(v3 + 184 /* Tool cooldown (double) */, &tool_cooldown, 8);
    return tool_cooldown == a2;
}
