/*
 * func-name: sub_1A2D8
 * func-address: 0x1a2d8
 * callers: none
 * callees: 0x18688
 */

int *sub_1A2D8()
{
  int *result; // $v0

  reset_login();
  result = &post_status;
  post_status = 1;
  return result;
}
