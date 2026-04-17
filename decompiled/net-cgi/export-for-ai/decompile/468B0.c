/*
 * func-name: sub_468B0
 * func-address: 0x468b0
 * callers: 0x473bc
 * callees: 0x508dc, 0x51278, 0xfdfa0
 */

char *__fastcall sub_468B0(unsigned __int8 *a1)
{
  int v1; // $v0
  int v3; // $v0

  v1 = *a1;
  switch ( v1 )
  {
    case '1':
      if ( config_match("limit_internet", "1") )
      {
        return "red block";
      }
      else if ( config_match("limit_internet", "0") && config_match("wladv_schedule_enable", "1") )
      {
        return "red clock";
      }
      else
      {
        return "red";
      }
    case '2':
      if ( config_match("limit_internet", "1") )
      {
        return "orange block";
      }
      else if ( config_match("limit_internet", "0") && config_match("wladv_schedule_enable", "1") )
      {
        return "orange clock";
      }
      else
      {
        return "orange";
      }
    case '3':
      if ( config_match("limit_internet", "1") )
      {
        return "green block";
      }
      else if ( config_match("limit_internet", "0") && config_match("wladv_schedule_enable", "1") )
      {
        return "green clock";
      }
      else
      {
        return "green";
      }
    case '-':
      return "disable";
    default:
      if ( config_match("wl_conf_mode", "0") && (v3 = cat_file("/tmp/eth_link"), dni_strstr(v3, "0")) )
        return "gray noplug";
      else
        return "gray";
  }
}
