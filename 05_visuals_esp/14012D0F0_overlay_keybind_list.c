/* overlay_keybind_list @ 0x14012D0F0  size 0xCDC */
void feature_hitbox_expander()
{
    __int64 v0;
    __int64 v1;
    char * v2;
    __int64 v3;
    __int64 v4;
    __int64 v5;
    __m128i si128;
    char * v7;
    unsigned __int64 v8;
    __int64 v9;
    __int64 v10;
    __int128 v11;
    __m128i v12;
    __m128i * v13;
    char * v14;
    unsigned __int64 v15;
    __int64 v16;
    __int64 v17;
    __int128 v18;
    __m128i v19;
    __m128i * v20;
    char * v21;
    unsigned __int64 v22;
    __int64 v23;
    __int64 v24;
    __int128 v25;
    __m128i v26;
    __m128i * v27;
    char * v28;
    unsigned __int64 v29;
    __int64 v30;
    __int64 v31;
    __int128 v32;
    __m128i v33;
    __m128i * v34;
    char * v35;
    unsigned __int64 v36;
    __int64 v37;
    __int64 v38;
    __int128 v39;
    __m128i v40;
    __m128i * v41;
    char * v42;
    unsigned __int64 v43;
    __int64 v44;
    __int64 v45;
    __int128 v46;
    __m128i v47;
    __m128i * v48;
    char * v49;
    unsigned __int64 v50;
    __int64 v51;
    __int64 v52;
    char * v53;
    __int64 v54;
    __int64 v55;
    __int64 v56;
    __int64 v57;
    __int64 v58;
    __int64 v59;
    __int64 v60;
    __int64 v61;
    __int64 v62;
    float v63;
    __int64 v64;
    __int64 v65;
    float v66;
    __int64 v67;
    float v68;
    unsigned __int64 v69;
    unsigned __int8 * v70;
    unsigned __int8 * v71;
    __int64 v72;
    __int128 v73; /* BYREF */
    __m128i v74;
    float v75; /* BYREF */
    float v76;
    char * v77[4]; /* BYREF */
    _OWORD v78[2]; /* BYREF */
    _OWORD v79[2]; /* BYREF */
    float v80; /* BYREF */
    _OWORD v81[2]; /* BYREF */
    __int128 v82; /* BYREF */
    __int128 v83;
    __int128 v84; /* BYREF */
    __int128 v85;
    __int128 v86; /* BYREF */
    __int128 v87;
    __int128 v88; /* BYREF */
    __int128 v89;
    __int128 v90; /* BYREF */
    __int128 v91;
    __int128 v92; /* BYREF */
    __int128 v93;
    __int128 v94; /* BYREF */
    __int128 v95;
    _OWORD v96[2]; /* BYREF */
    _OWORD v97[2]; /* BYREF */
    _OWORD v98[2]; /* BYREF */
    _OWORD v99[2]; /* BYREF */
    __int128 v100; /* BYREF */
    __int64 v101;
    __int64 v102; /* BYREF */
    if ( ui_keybind_list )
    {
        v0 = sub_140023430(**((float ***)qword_141D2F480 + 1015), 0, (__int64)"##Background");
        if ( v0 )
        {
            v1 = *((_QWORD *)qword_141D2F480 + 554);
            if ( v1 )
            {
                RPM(g_visualengine + 2832 /* VisualEngine FOV */, &v102, 8);
                if ( cfg_aimbot_enabled )
                {
                    v2 = sub_1400F0720(cfg_aimbot_keybind);
                    v3 = sub_140017370((__int64)v81, (__int64)"Aimbot [");
                    v4 = sub_140016DD0((__int64)v78, v3, (__int64)v2);
                    v5 = sub_140016DD0((__int64)v79, v4, (__int64)"]");
                    sub_14006C470((__int64 *)&v100, v5);
                }
                si128 = _mm_load_si128((const __m128i *)&xmmword_141B3BED0);
                if ( cfg_silentaim_enabled )
                {
                    v7 = sub_1400F0720(cfg_silentaim_keybind);
                    std_string_assign((unsigned __int64 *)v96, (__int64)"Silent Aim [", 0xCu);
                    v8 = sub_14029BDD0(v7);
                    v9 = std_string_append(v96, (__int64)v7, v8);
                    v82 = *(_OWORD *)v9;
                    v83 = *(_OWORD *)(v9 + 16);
                    *(_BYTE *)v9 = 0;
                    *(_QWORD *)(v9 + 16) = 0;
                    *(_QWORD *)(v9 + 24) = 15;
                    v10 = std_string_append(&v82, (__int64)"]", 1u);
                    v11 = *(_OWORD *)v10;
                    v73 = *(_OWORD *)v10;
                    v12 = *(__m128i *)(v10 + 16);
                    v74 = v12;
                    *(_BYTE *)v10 = 0;
                    *(_QWORD *)(v10 + 16) = 0;
                    *(_QWORD *)(v10 + 24) = 15;
                    v13 = *((__m128i **)&v100 + 1);
                    if ( *((_QWORD *)&v100 + 1) == v101 )
                    {
                        sub_14006A180((__int64 *)&v100, *((__int64 *)&v100 + 1), (__int64)&v73);
                    }
                    else
                    {
                        **((_OWORD **)&v100 + 1) = v11;
                        v74 = si128;
                        *((_QWORD *)&v100 + 1) += 32LL;
                    }
                }
                if ( cfg_aimbot_triggerbot_enabled )
                {
                    v14 = sub_1400F0720(cfg_aimbot_triggerbot_keybind);
                    std_string_assign((unsigned __int64 *)v97, (__int64)"Triggerbot [", 0xCu);
                    v15 = sub_14029BDD0(v14);
                    v16 = std_string_append(v97, (__int64)v14, v15);
                    v84 = *(_OWORD *)v16;
                    v85 = *(_OWORD *)(v16 + 16);
                    *(_BYTE *)v16 = 0;
                    *(_QWORD *)(v16 + 16) = 0;
                    *(_QWORD *)(v16 + 24) = 15;
                    v17 = std_string_append(&v84, (__int64)"]", 1u);
                    v18 = *(_OWORD *)v17;
                    v73 = *(_OWORD *)v17;
                    v19 = *(__m128i *)(v17 + 16);
                    v74 = v19;
                    *(_BYTE *)v17 = 0;
                    *(_QWORD *)(v17 + 16) = 0;
                    *(_QWORD *)(v17 + 24) = 15;
                    v20 = *((__m128i **)&v100 + 1);
                    if ( *((_QWORD *)&v100 + 1) == v101 )
                    {
                        sub_14006A180((__int64 *)&v100, *((__int64 *)&v100 + 1), (__int64)&v73);
                    }
                    else
                    {
                        **((_OWORD **)&v100 + 1) = v18;
                        v74 = si128;
                        *((_QWORD *)&v100 + 1) += 32LL;
                    }
                }
                if ( cfg_silentaim_triggerbot_enabled )
                {
                    v21 = sub_1400F0720(cfg_silentaim_triggerbot_keybind);
                    std_string_assign((unsigned __int64 *)v98, (__int64)"Silent Trigger [", 0x10u);
                    v22 = sub_14029BDD0(v21);
                    v23 = std_string_append(v98, (__int64)v21, v22);
                    v86 = *(_OWORD *)v23;
                    v87 = *(_OWORD *)(v23 + 16);
                    *(_BYTE *)v23 = 0;
                    *(_QWORD *)(v23 + 16) = 0;
                    *(_QWORD *)(v23 + 24) = 15;
                    v24 = std_string_append(&v86, (__int64)"]", 1u);
                    v25 = *(_OWORD *)v24;
                    v73 = *(_OWORD *)v24;
                    v26 = *(__m128i *)(v24 + 16);
                    v74 = v26;
                    *(_BYTE *)v24 = 0;
                    *(_QWORD *)(v24 + 16) = 0;
                    *(_QWORD *)(v24 + 24) = 15;
                    v27 = *((__m128i **)&v100 + 1);
                    if ( *((_QWORD *)&v100 + 1) == v101 )
                    {
                        sub_14006A180((__int64 *)&v100, *((__int64 *)&v100 + 1), (__int64)&v73);
                    }
                    else
                    {
                        **((_OWORD **)&v100 + 1) = v25;
                        v74 = si128;
                        *((_QWORD *)&v100 + 1) += 32LL;
                    }
                }
                if ( ui_360_spin )
                {
                    v28 = sub_1400F0720(dword_141D31DC8);
                    v99 = "Spin360 [";
                    v29 = sub_14029BDD0(v28);
                    v30 = std_string_append(v99, (__int64)v28, v29);
                    v88 = *(_OWORD *)v30;
                    v89 = *(_OWORD *)(v30 + 16);
                    *(_BYTE *)v30 = 0;
                    *(_QWORD *)(v30 + 16) = 0;
                    *(_QWORD *)(v30 + 24) = 15;
                    v31 = std_string_append(&v88, (__int64)"]", 1u);
                    v32 = *(_OWORD *)v31;
                    v73 = *(_OWORD *)v31;
                    v33 = *(__m128i *)(v31 + 16);
                    v74 = v33;
                    *(_BYTE *)v31 = 0;
                    *(_QWORD *)(v31 + 16) = 0;
                    *(_QWORD *)(v31 + 24) = 15;
                    v34 = *((__m128i **)&v100 + 1);
                    if ( *((_QWORD *)&v100 + 1) == v101 )
                    {
                        sub_14006A180((__int64 *)&v100, *((__int64 *)&v100 + 1), (__int64)&v73);
                    }
                    else
                    {
                        **((_OWORD **)&v100 + 1) = v32;
                        v74 = si128;
                        *((_QWORD *)&v100 + 1) += 32LL;
                    }
                }
                if ( ui_spinbot )
                {
                    v35 = sub_1400F0720(dword_141D32178);
                    v81 = "Spinbot [";
                    v36 = sub_14029BDD0(v35);
                    v37 = std_string_append(v81, (__int64)v35, v36);
                    v90 = *(_OWORD *)v37;
                    v91 = *(_OWORD *)(v37 + 16);
                    *(_BYTE *)v37 = 0;
                    *(_QWORD *)(v37 + 16) = 0;
                    *(_QWORD *)(v37 + 24) = 15;
                    v38 = std_string_append(&v90, (__int64)"]", 1u);
                    v39 = *(_OWORD *)v38;
                    v73 = *(_OWORD *)v38;
                    v40 = *(__m128i *)(v38 + 16);
                    v74 = v40;
                    *(_BYTE *)v38 = 0;
                    *(_QWORD *)(v38 + 16) = 0;
                    *(_QWORD *)(v38 + 24) = 15;
                    v41 = *((__m128i **)&v100 + 1);
                    if ( *((_QWORD *)&v100 + 1) == v101 )
                    {
                        sub_14006A180((__int64 *)&v100, *((__int64 *)&v100 + 1), (__int64)&v73);
                    }
                    else
                    {
                        **((_OWORD **)&v100 + 1) = v39;
                        v74 = si128;
                        *((_QWORD *)&v100 + 1) += 32LL;
                    }
                }
                if ( ui_void )
                {
                    v42 = sub_1400F0720(dword_141D31D9C);
                    std_string_assign((unsigned __int64 *)v78, (__int64)"Void Hide [", 0xBu);
                    v43 = sub_14029BDD0(v42);
                    v44 = std_string_append(v78, (__int64)v42, v43);
                    v92 = *(_OWORD *)v44;
                    v93 = *(_OWORD *)(v44 + 16);
                    *(_BYTE *)v44 = 0;
                    *(_QWORD *)(v44 + 16) = 0;
                    *(_QWORD *)(v44 + 24) = 15;
                    v45 = std_string_append(&v92, (__int64)"]", 1u);
                    v46 = *(_OWORD *)v45;
                    v73 = *(_OWORD *)v45;
                    v47 = *(__m128i *)(v45 + 16);
                    v74 = v47;
                    *(_BYTE *)v45 = 0;
                    *(_QWORD *)(v45 + 16) = 0;
                    *(_QWORD *)(v45 + 24) = 15;
                    v48 = *((__m128i **)&v100 + 1);
                    if ( *((_QWORD *)&v100 + 1) == v101 )
                    {
                        sub_14006A180((__int64 *)&v100, *((__int64 *)&v100 + 1), (__int64)&v73);
                    }
                    else
                    {
                        **((_OWORD **)&v100 + 1) = v46;
                        v74 = si128;
                        *((_QWORD *)&v100 + 1) += 32LL;
                    }
                }
                if ( cfg_desync_enabled )
                {
                    v49 = sub_1400F0720(cfg_desync_keybind);
                    v79 = "Desync [";
                    v50 = sub_14029BDD0(v49);
                    v51 = std_string_append(v79, (__int64)v49, v50);
                    v94 = *(_OWORD *)v51;
                    v95 = *(_OWORD *)(v51 + 16);
                    *(_BYTE *)v51 = 0;
                    *(_QWORD *)(v51 + 16) = 0;
                    *(_QWORD *)(v51 + 24) = 15;
                    v52 = sub_140016DD0((__int64)v77, (__int64)&v94, (__int64)"]");
                    sub_14006C470((__int64 *)&v100, v52);
                }
                if ( ui_freeze_players )
                {
                    v53 = sub_1400F0720(ui_freeze_players_key);
                    v54 = sub_140017370((__int64)v78, (__int64)"Freeze [");
                    v55 = sub_140016DD0((__int64)v79, v54, (__int64)v53);
                    v56 = sub_140016DD0((__int64)v77, v55, (__int64)"]");
                    sub_14006C470((__int64 *)&v100, v56);
                }
                if ( ui_hitbox_expander )
                {
                    v57 = sub_140017370((__int64)v77, (__int64)"Hitbox Expander");
                    sub_14006C470((__int64 *)&v100, v57);
                }
                if ( cfg_orbit_enabled )
                {
                    v58 = sub_140017370((__int64)v77, (__int64)"Orbit");
                    sub_14006C470((__int64 *)&v100, v58);
                }
                if ( ui_hit_tracers )
                {
                    v59 = sub_140017370((__int64)v77, (__int64)"Hit Tracers");
                    sub_14006C470((__int64 *)&v100, v59);
                }
                if ( cfg_rage_hitsounds )
                {
                    v60 = sub_140017370((__int64)v77, (__int64)"HitSounds");
                    sub_14006C470((__int64 *)&v100, v60);
                }
                if ( cfg_antiafk_enabled )
                {
                    v61 = sub_140017370((__int64)v77, (__int64)"Anti AFK");
                    sub_14006C470((__int64 *)&v100, v61);
                }
                if ( cfg_rage_rapidfire )
                {
                    v62 = sub_140017370((__int64)v77, (__int64)"RapidFire");
                    sub_14006C470((__int64 *)&v100, v62);
                }
                if ( (_QWORD)v100 != *((_QWORD *)&v100 + 1) )
                {
                    sub_140045E20(v1, &v75, 16.0, 3.4028235e38, 0.0, "Hg", 0);
                    v63 = v76 + 4.0;
                    v64 = v100;
                    v65 = (__int64)(*((_QWORD *)&v100 + 1) - v100) >> 5;
                    if ( v65 < 0 )
                    {
                        v67 = ((__int64)(*((_QWORD *)&v100 + 1) - v100) >> 5) & 1 | ((unsigned __int64)v65 >> 1);
                        v66 = (float)(int)v67 + (float)(int)v67;
                    }
                    else
                    {
                        v66 = (float)(int)v65;
                    }
                    v68 = *((float *)&v102 + 1) - (float)((float)((float)(v66 * v63) - 4.0) + 120.0);
                    if ( v65 )
                    {
                        do
                        {
                            v70 = (unsigned __int8 *)(v64 + 32 * v69);
                            v71 = v70;
                            if ( *((_QWORD *)v70 + 3) > 0xFu )
                            v71 = *(unsigned __int8 **)v70;
                            sub_140045E20(v1, &v80, 16.0, 3.4028235e38, 0.0, v71, 0);
                            if ( *((_QWORD *)v70 + 3) > 0xFu )
                            v70 = *(unsigned __int8 **)v70;
                            v75 = (float)(*(float *)&v102 - v80) * 0.5;
                            v76 = v68;
                            sub_14003E590(v0, v1, v72, &v75, 0xFFFFFFFF, v70, nullptr, 0);
                            v68 = v68 + v63;
                            ++v69;
                            v64 = v100;
                        }
                        while ( v69 < (__int64)(*((_QWORD *)&v100 + 1) - v100) >> 5 );
                    }
                }
                sub_1400188A0((__int64)&v100);
            }
        }
    }
}
