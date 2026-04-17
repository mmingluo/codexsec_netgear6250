/*
 * func-name: sub_41300
 * func-address: 0x41300
 * callers: none
 * callees: 0x11284
 */

int *__fastcall sub_41300(_DWORD *a1, int a2)
{
  int *result; // $v0

  refresh_time = "3";
  do_setting(off_7FF70, a1, a2);
  result = &post_status;
  post_status = 1;
  return result;
}
