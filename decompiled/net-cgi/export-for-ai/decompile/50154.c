/*
 * func-name: passph_to_get
 * func-address: 0x50154
 * callers: 0x23dac, 0x4aa94
 * callees: none
 */

void *__fastcall passph_to_get(char *a1)
{
  _BYTE *v1; // $v1
  int v2; // $a2
  int v3; // $t0

  v1 = &unk_FC610;
  while ( 1 )
  {
    v2 = *a1;
    if ( !*a1 )
      break;
    if ( v2 != 92 )
    {
      *v1 = v2;
      goto LABEL_7;
    }
    v3 = a1[1];
    switch ( v3 )
    {
      case '`':
        *v1 = 96;
        a1 += 2;
        ++v1;
        break;
      case '\\':
        *v1 = 92;
        a1 += 2;
        ++v1;
        break;
      case '"':
        *v1 = 34;
        a1 += 2;
        ++v1;
        break;
      default:
        *v1 = 92;
LABEL_7:
        ++a1;
        ++v1;
        break;
    }
  }
  *v1 = 0;
  return &unk_FC610;
}
