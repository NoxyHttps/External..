/* hitsound_play @ 0x140098640  size 0x116 */
int hitsound_play()
{
    int result;
    result = cfg_rage_hitsound_type;
    switch ( cfg_rage_hitsound_type )
    {
    case 0:
        result = PlaySoundA(aRiff, nullptr, 5u);
        break;
    case 1:
        result = PlaySoundA(aRiff_0, nullptr, 5u);
        break;
    case 2:
        result = PlaySoundA(aRiff_1, nullptr, 5u);
        break;
    case 3:
        result = PlaySoundA(aRiff_2, nullptr, 5u);
        break;
    case 4:
        result = PlaySoundA(aRiffz, nullptr, 5u);
        break;
    case 5:
        result = PlaySoundA(aRiff_3, nullptr, 5u);
        break;
    case 6:
        result = PlaySoundA(aRiff_4, nullptr, 5u);
        break;
    case 7:
        result = PlaySoundA(aRiff_5, nullptr, 5u);
        break;
    case 8:
        result = PlaySoundA(aRifff, nullptr, 5u);
        break;
    case 9:
        result = PlaySoundA(aRiff_6, nullptr, 5u);
        break;
    case 10:
        result = PlaySoundA(aRiffR, nullptr, 5u);
        break;
    default:
        return result;
    }
    return result;
}
