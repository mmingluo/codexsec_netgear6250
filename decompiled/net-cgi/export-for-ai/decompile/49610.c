/*
 * func-name: sed_passphrase_items
 * func-address: 0x49610
 * callers: 0x4a13c
 * callees: none
 */

void *__fastcall sed_passphrase_items(char *a1)
{
  _BYTE *v1; // $v1
  int v2; // $t4
  char *v3; // $t7
  int v4; // $t4

  v1 = &unk_D5400;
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
          v1[1] = 35;
          v1[2] = 51;
          v1[3] = 52;
          v1[4] = 59;
          v1 += 5;
          goto LABEL_26;
        }
        if ( v4 == 96 )
          *v1 = 96;
        else
          *v1 = 92;
        ++v1;
        a1 += 2;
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
        goto LABEL_29;
      case '>':
        *v1 = 38;
        v1[1] = 103;
LABEL_29:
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
        ++a1;
        ++v1;
        break;
    }
  }
  *v1 = 0;
  return &unk_D5400;
}
