/*
 * func-name: check_port
 * func-address: 0x3a8cc
 * callers: 0x3a9c0
 * callees: 0x50834, 0x50934
 */

bool __fastcall check_port(char *a1)
{
  int v1; // $v0
  int v3; // $v1
  char *v4; // $v0
  int i; // $v1

  v1 = dni_strcmp(a1, "0");
  v3 = 0;
  if ( v1 )
  {
    v4 = a1;
    if ( a1 )
    {
      for ( i = *a1; i; i = *v4 )
      {
        ++v4;
        if ( (*(_WORD *)(_ctype_b + 2 * i) & 8) == 0 )
          return 0;
        if ( !v4 )
          return (unsigned int)(dni_atoi(a1) - 1) < 0xFFFF;
      }
    }
    return (unsigned int)(dni_atoi(a1) - 1) < 0xFFFF;
  }
  return v3;
}
