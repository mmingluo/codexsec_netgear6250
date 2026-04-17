/*
 * func-name: sub_42254
 * func-address: 0x42254
 * callers: none
 * callees: 0x10ffc
 */

int __fastcall sub_42254(_DWORD *a1, int a2)
{
  int result; // $v0

  result = cgi_value((int)"select_edit", a1, a2);
  if ( result )
    return config_set("wl_acl_editnum", result);
  return result;
}
