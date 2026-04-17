/*
 * func-name: sub_D7F0
 * func-address: 0xd7f0
 * callers: none
 * callees: 0xce98, 0x11a00, 0xfe0ec, 0xfe1b0
 */

int *__fastcall sub_D7F0(int a1, FILE *a2, int a3)
{
  int *result; // $v0
  char *v6; // $a0

  system("/sbin/auth deauth  >/dev/console");
  system("cp /sbin/reboot /tmp/");
  if ( check_timestamp("updade_check") )
  {
    result = &ts_flag;
    ts_flag = 1;
  }
  else
  {
    unlink("/tmp/uhttp-upgrade.img");
    if ( get_postfile("/tmp/uhttp-upgrade.img", a2, a3) )
      v6 = "FILE: %s is download failed!\n";
    else
      v6 = "FILE: %s is download successfully!\n";
    return (int *)_nprintf(v6);
  }
  return result;
}
