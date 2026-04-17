/*
 * func-name: is_valid_region
 * func-address: 0x23f58
 * callers: 0x3f020
 * callees: 0x50630, 0xfe078
 */

bool __fastcall is_valid_region(char *nptr)
{
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_region] %s");
  return is_int(nptr, 0, 22);
}
