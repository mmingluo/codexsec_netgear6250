/*
 * func-name: sub_389A4
 * func-address: 0x389a4
 * callers: none
 * callees: 0x21778, 0xfe168
 */

_BYTE *__fastcall sub_389A4(char *a1, _BYTE *a2)
{
  char *mac; // $v0
  _BYTE *v4; // $v1
  int v5; // $a0
  _BYTE *result; // $v0
  char v7[32]; // [sp+1Ch] [-24h] BYREF

  mac = get_mac(a1, v7);
  v4 = a2;
  while ( 1 )
  {
    v5 = *mac;
    if ( !*mac )
      break;
    ++mac;
    if ( v5 != 58 )
      *v4++ = v5;
  }
  result = a2;
  *v4 = 0;
  return result;
}
