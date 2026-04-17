/*
 * func-name: sub_20438
 * func-address: 0x20438
 * callers: none
 * callees: 0x3ad30, 0x50630, 0xfe078
 */

int sub_20438()
{
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[check_new_firmware]");
  ping_webSite();
  return autoup_control_file();
}
