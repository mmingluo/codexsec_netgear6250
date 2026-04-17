/*
 * func-name: sub_19BDC
 * func-address: 0x19bdc
 * callers: none
 * callees: 0x18688, 0xfdfa0
 */

const char *sub_19BDC()
{
  const char *result; // $v0

  post_status = 1;
  if ( config_match("disable_pwd", "1") )
  {
    reset_login();
    result = "status.htm";
  }
  else
  {
    result = "login.html";
  }
  refresh_url = (int)result;
  return result;
}
