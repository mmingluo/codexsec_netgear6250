/*
 * func-name: is_ascii
 * func-address: 0x23c7c
 * callers: 0x23dac
 * callees: 0x23c04, 0x50860
 */

int __fastcall is_ascii(int a1, int a2, int a3)
{
  int v3; // $v0
  char *v4; // $s0
  int v5; // $v1
  int v6; // $v0
  int i; // $v1

  v4 = (char *)a1;
  v3 = check_length(a1, a2, a3);
  v5 = 0;
  if ( v3 && v4 )
  {
    v6 = dni_strlen(v4);
    for ( i = 0; ; ++i )
    {
      if ( i >= v6 )
        return 1;
      if ( *v4++ & 0xFFFFFF80 )
        break;
    }
    return 0;
  }
  return v5;
}
