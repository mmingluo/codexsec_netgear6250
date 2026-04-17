/*
 * func-name: sub_28DFC
 * func-address: 0x28dfc
 * callers: none
 * callees: 0x25950, 0x286cc, 0xfdf80, 0xfdfa0, 0xfe0ec
 */

int __fastcall sub_28DFC(FILE *stream, int a2, _DWORD *a3)
{
  int v4; // $s1
  int NameValue; // $s0

  v4 = 402;
  NameValue = GetNameValue((int)"UserOptions", a3);
  if ( is_valid_0_1(NameValue) )
  {
    if ( config_match("new_sold_board", "0") )
      config_set("set_simple_TC", "1");
    config_set("agree_collect_TC", NameValue);
    config_set("agree_full_TC", NameValue);
    config_set("agree_auto_up_TC", NameValue);
    config_set("aws_start_flag", NameValue);
    v4 = 0;
    if ( config_match("aws_start_flag", "1") )
      system("/etc/init.d/aws restart");
  }
  return SendSoapRespCode(stream, "UserOptionsTC", "SetUserOptionsTC", v4);
}
