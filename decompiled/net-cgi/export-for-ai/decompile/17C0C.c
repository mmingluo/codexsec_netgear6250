/*
 * func-name: sub_17C0C
 * func-address: 0x17c0c
 * callers: 0x18200, 0x182c8
 * callees: 0x50834
 */

const char *__fastcall sub_17C0C(int a1, _DWORD *a2)
{
  if ( dni_strcmp(a1, "br-lan") )
  {
    *a2 = 0;
    return "remote";
  }
  else
  {
    *a2 = 1;
    return "admin";
  }
}
