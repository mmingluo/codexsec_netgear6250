/*
 * func-name: is_valid_wps_fail_count
 * func-address: 0x2542c
 * callers: 0x3f7b4
 * callees: 0x50860
 */

int __fastcall is_valid_wps_fail_count(char *a1)
{
  char *v1; // $s1
  int v2; // $s0
  int v3; // $v0
  int i; // $v1
  char v5; // $a0

  v1 = a1;
  v2 = 0;
  if ( a1 )
  {
    v3 = dni_strlen(a1);
    if ( v3 < 4 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= v3 )
          return 1;
        v5 = *v1++;
        if ( (unsigned __int8)(v5 - 48) >= 0xAu )
          break;
      }
      return 0;
    }
  }
  return v2;
}
