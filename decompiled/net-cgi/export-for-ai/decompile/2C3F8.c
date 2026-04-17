/*
 * func-name: GetTimeZone
 * func-address: 0x2c3f8
 * callers: 0x2c4c8, 0x2c600
 * callees: 0x50834, 0xfe12c, 0xfe1e4
 */

int __fastcall GetTimeZone(int a1)
{
  int v2; // $s0
  char *v3; // $s1

  v2 = config_get("time_zone");
  if ( strncmp((const char *)v2, "GMT", 3u) || (v3 = (char *)(v2 + 3), !dni_strcmp(v2 + 3, "-0")) )
  {
    v3 = "0";
  }
  else if ( *(_BYTE *)(v2 + 3) == 45 )
  {
    *(_BYTE *)(v2 + 3) = 43;
  }
  else
  {
    *(_BYTE *)(v2 + 3) = 45;
  }
  return dni_strlcpy(a1, v3, 16);
}
