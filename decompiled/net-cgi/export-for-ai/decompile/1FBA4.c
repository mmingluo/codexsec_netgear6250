/*
 * func-name: sub_1FBA4
 * func-address: 0x1fba4
 * callers: none
 * callees: 0x1d920, 0x50630, 0xfe078
 */

int sub_1FBA4()
{
  int v0; // $s0

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[download_new_firmware]");
  v0 = autoup_download_image();
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[download_new_firmware] ret: %d");
  return v0;
}
