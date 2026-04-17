/*
 * func-name: update_gui_region
 * func-address: 0x15d38
 * callers: 0x15ddc, 0x15f10, 0x163bc, 0x18e44, 0x4453c
 * callees: 0x5078c, 0xfe078, 0xfe12c
 */

int __fastcall update_gui_region(const char *a1)
{
  const char *v1; // $v0
  int result; // $v0

  v1 = a1;
  gui_region = 0;
  if ( !a1 )
    v1 = (const char *)config_get("GUI_Region");
  dni_snprintf(&gui_region, 32, "%s", v1);
  result = access("/tmp/lg_debug", 0);
  if ( !result )
    return _nprintf("[update_gui_region] gui_region = %s\n");
  return result;
}
