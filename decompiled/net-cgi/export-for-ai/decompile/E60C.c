/*
 * func-name: sub_E60C
 * func-address: 0xe60c
 * callers: none
 * callees: 0xce98, 0x50630, 0x506d8, 0x5078c, 0xfdfdc, 0xfe0ec, 0xfe168, 0xfe170, 0xfe1b0
 */

int __fastcall sub_E60C(int a1, FILE *a2, int a3)
{
  __pid_t v5; // $v0
  char command[128]; // [sp+1Ch] [-84h] BYREF

  system("cp /sbin/reboot /tmp/");
  unlink("/tmp/uboot-upgrade.bin");
  if ( get_postfile("/tmp/uboot-upgrade.bin", a2, a3) )
  {
    _nprintf("FILE: %s is download failed!\n");
  }
  else
  {
    _nprintf("FILE: %s is download successfully!\n");
    v5 = fork();
    if ( v5 )
    {
      if ( v5 == -1 )
      {
        _nprintf("Error: can't start to upgrade uboot!\n");
        unlink("/tmp/uboot-upgrade.bin");
      }
    }
    else
    {
      safe_fork();
      _nprintf("Now upgrade u-boot!\n");
      dni_snprintf(command, 128, "/sbin/mtd write %s /dev/mtd/0 > /dev/null", "/tmp/uboot-upgrade.bin");
      system(command);
      sleep(6u);
      system("/sbin/reboot  >/dev/console");
    }
  }
  return _stack_chk_guard;
}
