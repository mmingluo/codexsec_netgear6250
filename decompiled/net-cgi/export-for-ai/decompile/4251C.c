/*
 * func-name: sub_4251C
 * func-address: 0x4251c
 * callers: none
 * callees: 0x10ffc
 */

int __fastcall sub_4251C(_DWORD *a1, int a2)
{
  int result; // $v0

  result = cgi_value((int)"auto_check_for_upgrade", a1, a2);
  if ( result )
    return config_set("auto_check_for_upgrade", result);
  return result;
}
