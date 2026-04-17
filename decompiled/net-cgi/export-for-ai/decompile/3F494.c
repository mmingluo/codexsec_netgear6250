/*
 * func-name: wlname
 * func-address: 0x3f494
 * callers: 0x45338, 0x45544
 * callees: 0x5078c
 */

int __fastcall wlname(const char *a1, const char *a2, int a3)
{
  dni_snprintf(a3, 256, "%s%s", a1, a2);
  return a3;
}
