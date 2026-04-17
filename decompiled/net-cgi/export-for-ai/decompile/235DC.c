/*
 * func-name: is_common_ipaddr
 * func-address: 0x235dc
 * callers: 0x2370c
 * callees: 0x50630, 0x50ae4, 0xfe078
 */

bool __fastcall is_common_ipaddr(char *string)
{
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[is_common_ipaddr] %s, pattern:%s");
  return regex_check_format(
           string,
           "^((25[0-5]|2[0-4][0-9]|1[0-9]{2}|[1-9][0-9]|[0-9]).){3}(25[0-5]|2[0-4][0-9]|1[0-9]{2}|[1-9][0-9]|[0-9])$") != 0;
}
