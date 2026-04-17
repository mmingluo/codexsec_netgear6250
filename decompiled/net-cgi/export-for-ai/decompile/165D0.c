/*
 * func-name: inet_dns
 * func-address: 0x165d0
 * callers: 0x16638
 * callees: none
 */

int __fastcall inet_dns(int a1, int a2)
{
  int v2; // $v0
  int v3; // $v1
  int v4; // $v1
  bool v5; // dc
  int v6; // $a0
  int result; // $v0
  int v8; // $a2
  _BYTE *v9; // $a3

  v2 = 0;
  while ( 1 )
  {
    v3 = *(char *)(a1 + v2);
    if ( !*(_BYTE *)(a1 + v2) )
      break;
    if ( v3 == 32 )
    {
      ++v2;
    }
    else
    {
      v5 = v3 != 9;
      v4 = 0;
      if ( v5 )
        goto LABEL_8;
      ++v2;
    }
  }
  v4 = 0;
LABEL_8:
  v6 = a1 + v2;
  while ( 1 )
  {
    result = v6 + v4;
    v8 = *(char *)(v6 + v4);
    v9 = (_BYTE *)(a2 + v4);
    if ( !*(_BYTE *)(v6 + v4) || v8 == 10 )
      break;
    ++v4;
    *v9 = v8;
  }
  *v9 = 0;
  return result;
}
