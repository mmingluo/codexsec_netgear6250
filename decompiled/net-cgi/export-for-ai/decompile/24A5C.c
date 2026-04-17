/*
 * func-name: is_valid_wadv_schedule
 * func-address: 0x24a5c
 * callers: 0x41360
 * callees: 0x50630, 0x50ae4, 0xfe078
 */

bool __fastcall is_valid_wadv_schedule(char *string)
{
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_valid_wadv_schedule] %s, pattern");
  return regex_check_format(
           string,
           "^(([0-9]|[1-3][0-9]|4[0-8])-([0-9]|[1-3][0-9]|4[0-8])-(Daily|([0-6],){0,6}[0-6]))$") != 0;
}
