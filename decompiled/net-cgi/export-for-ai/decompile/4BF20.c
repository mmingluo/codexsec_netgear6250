/*
 * func-name: sub_4BF20
 * func-address: 0x4bf20
 * callers: none
 * callees: 0xfdf80, 0xfe008
 */

int sub_4BF20()
{
  int v0; // $a2
  int result; // $v0

  config_set("conn_flag", "0");
  result = config_invmatch("installby_guiapp", "1", v0);
  if ( result )
    return config_set("installby_guiapp", "0");
  return result;
}
