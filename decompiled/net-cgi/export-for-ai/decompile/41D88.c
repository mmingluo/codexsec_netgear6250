/*
 * func-name: sub_41D88
 * func-address: 0x41d88
 * callers: none
 * callees: 0x10ffc, 0x22fdc, 0x50834, 0xfdf80, 0xfdfa0, 0xfe008
 */

int *__fastcall sub_41D88(_DWORD *a1, int a2)
{
  char *v4; // $s2
  char *v5; // $s1
  int *result; // $v0
  int v7; // $a2
  char *v8; // $a1

  v4 = (char *)cgi_value((int)"auto_update_enable_2", a1, a2);
  v5 = (char *)cgi_value((int)"ra_enable_2", a1, a2);
  if ( is_int(v4, 0, 1) )
  {
    config_set("agree_auto_up_TC", v4);
    config_set("set_simple_TC", "1");
  }
  if ( v5 && is_int(v5, 0, 1) )
  {
    if ( dni_strcmp(v5, "1") || !config_invmatch("agree_collect_TC", "1", v7) )
    {
      if ( dni_strcmp(v5, "0") || !config_match("agree_collect_TC", "1") )
        v8 = "0";
      else
        v8 = "1";
    }
    else
    {
      v8 = "1";
    }
    config_set("aws_start_flag", v8);
    config_set("agree_collect_TC", v5);
  }
  result = &post_status;
  post_status = 1;
  return result;
}
