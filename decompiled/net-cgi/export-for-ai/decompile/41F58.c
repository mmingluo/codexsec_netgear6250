/*
 * func-name: sub_41F58
 * func-address: 0x41f58
 * callers: none
 * callees: 0xfdf80
 */

int sub_41F58()
{
  config_set("agree_auto_up_TC", "1");
  config_set("agree_full_TC", "1");
  config_set("agree_collect_TC", "1");
  return config_set("aws_start_flag", "1");
}
