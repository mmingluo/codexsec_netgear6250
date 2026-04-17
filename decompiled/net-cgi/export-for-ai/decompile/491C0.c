/*
 * func-name: sed_ssid_items
 * func-address: 0x491c0
 * callers: 0x14a94, 0x45ff8, 0x4a234
 * callees: none
 */

void *__fastcall sed_ssid_items(char *a1)
{
  _BYTE *v1; // $v1
  int v2; // $t5
  char *v3; // $t2

  v1 = &unk_C5400;
  while ( 1 )
  {
    v2 = *a1;
    v3 = a1 + 1;
    if ( !*a1 )
      break;
    switch ( v2 )
    {
      case '\\':
        v3 = a1 + 2;
        if ( a1[1] == 34 )
        {
          *v1 = 38;
          v1[2] = 51;
          v1[1] = 35;
          v1[3] = 52;
          goto LABEL_25;
        }
        if ( a1[3] == 96 )
          *v1 = 96;
        else
          *v1 = 92;
        ++v1;
        a1 += 4;
        break;
      case '(':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 48;
LABEL_25:
        v1[4] = 59;
        v1 += 5;
LABEL_26:
        a1 = v3;
        break;
      case ')':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 49;
        goto LABEL_25;
      case '#':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 53;
        goto LABEL_25;
      case '&':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 56;
        goto LABEL_25;
      case '<':
        *v1 = 38;
        v1[1] = 108;
        goto LABEL_30;
      case '>':
        *v1 = 38;
        v1[1] = 103;
LABEL_30:
        v1[2] = 116;
        ++a1;
        v1[3] = 59;
        v1 += 4;
        break;
      case '\'':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 57;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_26;
      case ' ':
        *v1 = 38;
        ++a1;
        v1[1] = 110;
        v1[2] = 98;
        v1[3] = 115;
        v1[4] = 112;
        v1[5] = 59;
        v1 += 6;
        break;
      default:
        *v1 = v2;
        ++a1;
        ++v1;
        break;
    }
  }
  *v1 = 0;
  return &unk_C5400;
}
