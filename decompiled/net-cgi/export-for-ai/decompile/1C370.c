/*
 * func-name: SoapRebootSystem
 * func-address: 0x1c370
 * callers: 0x1c45c, 0x299b8, 0x2a050, 0x2bc6c, 0x2cad0
 * callees: 0x50630, 0x506d8, 0xfdf80, 0xfdfdc, 0xfe0c0, 0xfe170, 0xfe18c
 */

int SoapRebootSystem()
{
  __pid_t v0; // $v0
  int v2; // $a0

  v0 = fork();
  if ( v0 < 0 )
  {
    config_set("reboot_flag", "0");
    return _nprintf("fork failed...\n");
  }
  else
  {
    if ( !v0 )
    {
      _nprintf("This is the child process...\n");
      safe_fork(v2);
      sleep(0xAu);
      execl("/sbin/reboot", "reboot", 0);
      exit(127);
    }
    config_set("reboot_flag", "1");
    return _nprintf("This is the parent process...\n");
  }
}
