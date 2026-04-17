/*
 * func-name: sub_249AC
 * func-address: 0x249ac
 * callers: none
 * callees: 0x50630, 0x50834, 0x50ae4, 0xfe078
 */

bool __fastcall sub_249AC(char *string)
{
  int v2; // $v0
  int v3; // $v1

  v2 = dni_strcmp(string, "");
  v3 = 1;
  if ( v2 && string )
  {
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("[is_valid_pc_time] %s, pattern:%s");
    return regex_check_format(
             string,
             "^('([1-9][0-9]{3})-(0[0-9]|1[0-2])-([0-2][0-9]|3[0-1]) (24:00|((([01][0-9])|(2[0-3])):([0-5][0-9])))')$") != 0;
  }
  return v3;
}
