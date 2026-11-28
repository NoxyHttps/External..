/* hit_tracers_thread @ 0x14009CB30  size 0x8E */
void __noreturn hit_tracers_thread()
{
    __int64 * v0;
    __int64 * v1;
    __int64 v2; /* BYREF */
    __int64 v3; /* BYREF */
    __int64 v4; /* BYREF */
    while ( 1 )
    {
        SLEEP_MS(10);
        if ( ui_hit_tracers && g_datamodel )
        {
            if ( ui_hit_tracers_method )
            {
                if ( ui_hit_tracers_method == 1 )
                {
                    hit_tracer_click_tick();
                }
                else if ( ui_hit_tracers_method == 2 )
                {
                    hit_tracer_ammo_tick();
                }
            }
            else
            {
                hit_tracer_health_tick();
            }
        }
        else
        {
            SLEEP_MS(50);
        }
    }
}
