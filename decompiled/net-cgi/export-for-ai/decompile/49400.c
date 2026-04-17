/*
 * func-name: sed_ssid_items_js
 * func-address: 0x49400
 * callers: 0x463b0, 0x4a2b0
 * callees: none
 */

void *__fastcall sed_ssid_items_js(char *a1)
{
  _BYTE *v1; // $v1
  int v2; // $a1
  char *v3; // $t6
  int v4; // $a1
  void *result; // $v0

  v1 = &unk_CD400;
  while ( 1 )
  {
    v2 = *a1;
    v3 = a1 + 1;
    if ( !*a1 )
      break;
    switch ( v2 )
    {
      case '\\':
        if ( a1[1] == 34 )
        {
          *v1 = 38;
          v3 = a1 + 2;
          v1[1] = 35;
          v1[2] = 51;
          v1[3] = 52;
          v1[4] = 59;
          v1 += 5;
LABEL_26:
          a1 = v3;
        }
        else
        {
          v4 = a1[3];
          v3 = a1 + 4;
          if ( v4 == 96 )
          {
            *v1 = 96;
            goto LABEL_19;
          }
          *v1 = 92;
          if ( v4 == 92 )
          {
            v1[1] = 92;
            a1 += 4;
            v1 += 2;
          }
          else
          {
LABEL_19:
            ++v1;
            a1 = v3;
          }
        }
        break;
      case '(':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 48;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_26;
      case ')':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 49;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_26;
      case '#':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 53;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_26;
      case '&':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 56;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_26;
      case '<':
        *v1 = 38;
        v1[1] = 108;
        goto LABEL_28;
      case '>':
        *v1 = 38;
        v1[1] = 103;
LABEL_28:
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
      default:
        *v1 = v2;
        goto LABEL_19;
    }
  }
  result = &unk_CD400;
  *v1 = 0;
  return result;
}
