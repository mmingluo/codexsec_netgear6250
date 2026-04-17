/*
 * func-name: sub_2AE4C
 * func-address: 0x2ae4c
 * callers: none
 * callees: 0x1fea0, 0x2862c, 0x286cc, 0x2ab4c, 0x3ad30, 0x50630, 0x50934, 0xfdf80, 0xfdf94, 0xfdfcc, 0xfdfd4, 0xfdff4, 0xfe0ec, 0xfe144, 0xfe170, 0xfe234
 */

int __fastcall sub_2AE4C(FILE *stream, int a2, _DWORD *a3)
{
  int v3; // $s3
  char *NameValue; // $v0
  __time_t v7; // $s4
  __pid_t v8; // $s1
  FILE *v9; // $a0
  int v10; // $a3
  int v12; // $v0
  struct timeval timeout; // [sp+20h] [-Ch] BYREF

  NameValue = (char *)GetNameValue((int)"CheckDurationSecond", a3);
  if ( !NameValue )
    NameValue = "0";
  v7 = dni_atoi(NameValue);
  if ( (unsigned int)(v7 - 1) >= 0x12C )
  {
    v9 = stream;
    v10 = 402;
  }
  else
  {
    v8 = fork();
    system("rm -rf /tmp/have_new_img");
    system("rm -rf /tmp/auto_version");
    if ( v8 == -1 )
      goto LABEL_8;
    if ( !v8 )
    {
      config_set("fw_param", "soap_check_new_fw");
      config_set("fw_eventType", "5");
      ping_webSite();
      autoup_control_file();
      system("killall -SIGUSR2 aws-iot >/dev/console");
      exit(0);
    }
    if ( signal(18, child_signal) == (__sighandler_t)-1 )
    {
LABEL_8:
      v3 = 401;
    }
    else
    {
      timeout.tv_usec = 0;
      timeout.tv_sec = v7;
      v12 = select(0, 0, 0, 0, &timeout);
      if ( v12 )
      {
        if ( v12 < 0 && *_errno_location() == 4 && child_exit )
        {
          wait(0);
          _nprintf("child process exit before timeout");
          return sub_2AB4C(stream, a3);
        }
      }
      else
      {
        v3 = 2;
        kill(v8, 15);
      }
    }
    v9 = stream;
    v10 = v3;
  }
  return SendSoapRespCode(v9, "DeviceConfig", "CheckAppNewFirmware", v10);
}
