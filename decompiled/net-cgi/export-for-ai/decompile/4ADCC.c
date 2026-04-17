/*
 * func-name: config_get_aplist_xss
 * func-address: 0x4adcc
 * callers: 0x4b1b0
 * callees: none
 */

void *__fastcall config_get_aplist_xss(char *a1)
{
  _BYTE *v1; // $v1
  int v2; // $a1
  char *v3; // $t5
  char v4; // $a0
  void *result; // $v0

  v1 = &unk_E5400;
  while ( 1 )
  {
    v2 = *a1;
    v3 = a1 + 1;
    if ( !*a1 )
      break;
    switch ( v2 )
    {
      case '#':
        if ( a1[1] != 38 )
        {
          *v1 = 38;
          v1[1] = 35;
          v1[2] = 51;
          v1[3] = 53;
          goto LABEL_28;
        }
        *v1 = 35;
        v3 = a1 + 2;
        v1[1] = 38;
        v1 += 2;
LABEL_30:
        a1 = v3;
        break;
      case '/':
        v1[1] = 47;
        *v1 = 92;
        v1 += 2;
        goto LABEL_30;
      case '\\':
        *v1 = 92;
        v1[1] = 92;
        v1[2] = 92;
        v1[3] = 92;
        v1 += 4;
        goto LABEL_31;
      case '"':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 52;
LABEL_28:
        v1[4] = 59;
        v1 += 5;
LABEL_29:
        ++a1;
        break;
      case '(':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 48;
        goto LABEL_28;
      case ')':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 49;
        goto LABEL_28;
      case '&':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 56;
        goto LABEL_28;
      case '<':
        v4 = 108;
        *v1 = 38;
LABEL_33:
        v1[1] = v4;
        v1[3] = 59;
        v1[2] = 116;
        v1 += 4;
LABEL_31:
        a1 = v3;
        break;
      case '>':
        *v1 = 38;
        v4 = 103;
        goto LABEL_33;
      case '\'':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 57;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_29;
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
  result = &unk_E5400;
  *v1 = 0;
  return result;
}
