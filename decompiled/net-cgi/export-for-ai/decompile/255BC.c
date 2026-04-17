/*
 * func-name: is_valid_1_4
 * func-address: 0x255bc
 * callers: 0x3fadc, 0x4c3cc, 0x4c5c8, 0x4cbb0
 * callees: 0x50630, 0xfe078
 */

bool __fastcall is_valid_1_4(char *nptr)
{
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_1_4] %s");
  return is_int(nptr, 1, 4);
}
