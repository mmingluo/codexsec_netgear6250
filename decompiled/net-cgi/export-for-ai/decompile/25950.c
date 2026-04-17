/*
 * func-name: is_valid_0_1
 * func-address: 0x25950
 * callers: 0x28dfc, 0x298a8, 0x2b16c, 0x2ea68, 0x2eb48, 0x39380, 0x3bd3c, 0x3c3f0, 0x3f020, 0x3f7b4, 0x4012c, 0x40438, 0x40aa0, 0x431b8, 0x4de00, 0x4e3d8
 * callees: 0x50834
 */

bool __fastcall is_valid_0_1(int a1)
{
  int v1; // $v1
  int v3; // $v0

  v1 = 0;
  if ( a1 )
  {
    v3 = dni_strcmp(a1, "0");
    v1 = 1;
    if ( v3 )
      return dni_strcmp(a1, "1") == 0;
  }
  return v1;
}
