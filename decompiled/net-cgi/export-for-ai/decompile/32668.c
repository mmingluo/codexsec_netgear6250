/*
 * func-name: soap_aplist_xss
 * func-address: 0x32668
 * callers: 0x327a8
 * callees: none
 */

void *__fastcall soap_aplist_xss(char *a1)
{
  _BYTE *v1; // $v1
  int v2; // $a1
  void *result; // $v0

  v1 = &unk_A4CD8;
  while ( 1 )
  {
    v2 = *a1++;
    if ( !v2 )
      break;
    switch ( v2 )
    {
      case '"':
        *v1 = 38;
        v1[1] = 113;
        v1[2] = 117;
        v1[3] = 111;
        v1[4] = 116;
        v1[5] = 59;
        v1 += 6;
        break;
      case '&':
        *v1 = 38;
        v1[1] = 97;
        v1[2] = 109;
        v1[3] = 112;
        v1[4] = 59;
        v1 += 5;
        break;
      case '<':
        *v1 = 38;
        v1[1] = 108;
        goto LABEL_14;
      case '>':
        *v1 = 38;
        v1[1] = 103;
LABEL_14:
        v1[2] = 116;
        v1[3] = 59;
        v1 += 4;
        break;
      case '\'':
        *v1 = 38;
        v1[1] = 97;
        v1[2] = 112;
        v1[3] = 111;
        v1[4] = 115;
        v1[5] = 59;
        v1 += 6;
        break;
      default:
        *v1++ = v2;
        break;
    }
  }
  result = &unk_A4CD8;
  *v1 = 0;
  return result;
}
