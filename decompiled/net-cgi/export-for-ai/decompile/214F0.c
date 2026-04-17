/*
 * func-name: has_func
 * func-address: 0x214f0
 * callers: 0x13d54
 * callees: 0x50834, 0xfe138
 */

bool __fastcall has_func(const char *a1)
{
  char *v1; // $s0
  int v2; // $v0
  int v3; // $v1

  v1 = getenv(a1);
  v2 = dni_strcmp(v1, "");
  v3 = 0;
  if ( v2 )
    return dni_strcmp(v1, "0") != 0;
  return v3;
}
