/*
 * func-name: is_valid_soap_region
 * func-address: 0x24104
 * callers: 0x325c0
 * callees: 0x23fcc, 0x50630, 0xfdfa0, 0xfe078
 */

bool __fastcall is_valid_soap_region(int a1)
{
  int v2; // $v0
  int v3; // $v1

  v2 = config_match("region_flag", "DISABLED");
  v3 = 1;
  if ( !v2 && a1 )
  {
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("[is_valid_region] str(%s)");
    return get_region_code(a1) != 0;
  }
  return v3;
}
