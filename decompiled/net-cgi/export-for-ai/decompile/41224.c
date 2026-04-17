/*
 * func-name: sub_41224
 * func-address: 0x41224
 * callers: none
 * callees: 0x254c0, 0x40b44, 0xfdf80
 */

int *__fastcall sub_41224(_DWORD *a1, int a2)
{
  int *result; // $v0

  refresh_time = "3";
  if ( config_set_cgi((int *)off_80010, a1, a2) )
  {
    set_ntp_server(a1, a2);
    dword_FCC24 = 1;
    config_set("schedule_apply_flag", "1");
    config_set("wladv_schedule_old", "0");
    result = &post_status;
    post_status = 1;
  }
  else
  {
    result = (int *)&http_code;
    http_code = (_DWORD *)&stru_190;
  }
  return result;
}
