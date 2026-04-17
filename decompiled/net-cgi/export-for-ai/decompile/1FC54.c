/*
 * func-name: sub_1FC54
 * func-address: 0x1fc54
 * callers: none
 * callees: 0x1faa8, 0x50630, 0xfe078
 */

int sub_1FC54()
{
  int v0; // $s0

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[firmware_upgrade]");
  v0 = autoup_write_image();
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[firmware_upgrade] ret: %d");
  return v0;
}
