/*
 * func-name: sed_passphrase_items_js
 * func-address: 0x49814
 * callers: 0x148c4, 0x4a1b8
 * callees: none
 */

void *__fastcall sed_passphrase_items_js(char *a1)
{
  _BYTE *v1; // $v1
  int v2; // $a1
  char *v3; // $t8
  int v4; // $a1
  void *result; // $v0

  v1 = &unk_DD400;
  while ( 1 )
  {
    v2 = *a1;
    v3 = a1 + 1;
    if ( !*a1 )
      break;
    switch ( v2 )
    {
      case '\\':
        v4 = a1[1];
        v3 = a1 + 2;
        if ( v4 == 34 )
        {
          *v1 = 38;
          goto LABEL_24;
        }
        if ( v4 == 96 )
        {
          *v1 = 96;
          goto LABEL_22;
        }
        *v1 = 92;
        if ( v4 == 92 )
        {
          v1[1] = 92;
          a1 += 2;
          v1 += 2;
        }
        else
        {
LABEL_22:
          ++v1;
          a1 = v3;
        }
        break;
      case '"':
        *v1 = 38;
LABEL_24:
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 52;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_25;
      case '(':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 48;
LABEL_31:
        v1[4] = 59;
        v1 += 5;
        goto LABEL_25;
      case ')':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 49;
        goto LABEL_31;
      case '#':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 53;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_25;
      case '&':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 56;
        v1[4] = 59;
        v1 += 5;
        goto LABEL_25;
      case '<':
        *v1 = 38;
        v1[1] = 108;
        goto LABEL_33;
      case '>':
        *v1 = 38;
        v1[1] = 103;
LABEL_33:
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
LABEL_25:
        a1 = v3;
        break;
      default:
        *v1 = v2;
        goto LABEL_22;
    }
  }
  result = &unk_DD400;
  *v1 = 0;
  return result;
}
