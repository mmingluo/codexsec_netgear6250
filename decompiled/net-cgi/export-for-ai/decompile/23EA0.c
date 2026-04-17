/*
 * func-name: is_print
 * func-address: 0x23ea0
 * callers: 0x23f3c, 0x241a8, 0x242e0, 0x24418, 0x24434, 0x244a0, 0x24594, 0x25a18
 * callees: 0x23c04, 0x50860
 */

int __fastcall is_print(int a1, int a2, int a3)
{
  int v3; // $v0
  char *v4; // $s0
  int v5; // $v1
  int v6; // $v0
  int i; // $v1

  v4 = (char *)a1;
  v3 = check_length(a1, a2, a3);
  v5 = 0;
  if ( v3 )
  {
    v6 = dni_strlen(v4);
    for ( i = 0; ; ++i )
    {
      if ( i >= v6 )
        return 1;
      if ( !(*(_WORD *)(_ctype_b + 2 * *v4++) & 0x40) )
        break;
    }
    return 0;
  }
  return v5;
}
