/*
 * func-name: ssid_name_to_sec
 * func-address: 0x4ff10
 * callers: 0x4a958
 * callees: 0xfe140
 */

void *__fastcall ssid_name_to_sec(char *a1)
{
  _BYTE *v2; // $s0
  int v3; // $a0

  v2 = &unk_FC310;
  memset(&unk_FC310, 0, 0x100u);
  while ( 1 )
  {
    v3 = *a1++;
    if ( !v3 )
      break;
    switch ( v3 )
    {
      case '\\':
        *v2 = 92;
        v2[1] = 92;
        v2[2] = 92;
        v2[3] = 92;
        v2 += 4;
        break;
      case '`':
        *v2 = 92;
        v2[1] = 92;
        v2[2] = 92;
        v2[3] = 96;
        v2 += 4;
        break;
      case '"':
        *v2 = 92;
        v2[1] = 34;
        v2 += 2;
        break;
      default:
        *v2++ = v3;
        break;
    }
  }
  return &unk_FC310;
}
