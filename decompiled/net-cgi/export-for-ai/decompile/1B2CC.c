/*
 * func-name: cmd_collect
 * func-address: 0x1b2cc
 * callers: 0x11f18
 * callees: 0xfdfa0
 */

int cmd_collect()
{
  int result; // $v0

  result = config_match("aws_start_flag", "1");
  if ( result )
    return system("/etc/init.d/aws restart");
  return result;
}
