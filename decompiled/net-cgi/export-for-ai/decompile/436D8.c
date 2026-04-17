/*
 * func-name: sub_436D8
 * func-address: 0x436d8
 * callers: none
 * callees: 0x10ffc
 */

int __fastcall sub_436D8(_DWORD *a1, int a2)
{
  int result; // $v0

  result = cgi_value((int)"string_enabled", a1, a2);
  if ( result )
    return config_set("Enable_GUIStringTable", result);
  return result;
}
