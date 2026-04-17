/*
 * func-name: sub_24938
 * func-address: 0x24938
 * callers: none
 * callees: 0x50630, 0xfe078
 */

bool __fastcall sub_24938(char *nptr)
{
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_sche_select] %s");
  return is_num(nptr, 0, 44);
}
