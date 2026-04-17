/*
 * func-name: sub_39380
 * func-address: 0x39380
 * callers: none
 * callees: 0x1b328, 0x25950, 0x284f0, 0x286cc, 0x391f0, 0x501f0, 0x50630, 0x5078c, 0xfdf80, 0xfdfa0, 0xfe03c, 0xfe078, 0xfe07c, 0xfe0ec, 0xfe110, 0xfe12c, 0xfe160, 0xfe168
 */

int __fastcall sub_39380(FILE *stream, int a2, int *a3)
{
  char *NameValue; // $s2
  int v4; // $s1
  int v7; // $s3
  int v8; // $v0
  _BOOL4 valid; // $v0
  int v10; // $a3
  int v11; // $v0
  const char *v13; // $s0
  struct tm *v14; // $v0
  time_t timer; // [sp+30h] [-568h] BYREF
  char s[1024]; // [sp+34h] [-564h] BYREF
  _BYTE v17[256]; // [sp+434h] [-164h] BYREF
  _BYTE v18[64]; // [sp+534h] [-64h] BYREF
  _BYTE v19[16]; // [sp+574h] [-24h] BYREF
  _BYTE v20[16]; // [sp+584h] [-14h] BYREF

  v7 = check_process_running("ookla");
  v8 = *a3;
  if ( *a3 )
  {
    NameValue = (char *)GetNameValue((int)"Action", a3);
    v8 = *a3;
  }
  if ( !v8 || (valid = is_valid_0_1((int)NameValue), v10 = 401, valid) )
  {
    v11 = *NameValue;
    if ( v11 == 48 || !*a3 )
    {
      if ( v7 )
      {
        v10 = 0;
        v4 = 1;
      }
      else
      {
        if ( config_match("streamboost_enable", "1") )
        {
          save_limit((int)v19, (int)v20);
          system("streamboost setbw 1000000000 1000000000");
          dni_system(
            "/tmp/ookla_speedtest_result",
            1,
            "/bin/ookla",
            "--configurl=http://www.speedtest.net/api/embed/netgear/config",
            "--tracelevel=1");
          dni_system("/dev/console", 0, "streamboost", "setbw", v19);
        }
        else
        {
          dni_snprintf(
            v17,
            256,
            "/bin/ookla --configurl=http://www.speedtest.net/api/embed/netgear/config --tracelevel=1 > /tmp/ookla_speedtest_result");
          dni_system(
            "/tmp/ookla_speedtest_result",
            1,
            "/bin/ookla",
            "--configurl=http://www.speedtest.net/api/embed/netgear/config",
            "--tracelevel=1");
          if ( !access("/tmp/gui_debug", 0) )
            _nprintf(" !!! run speed test: (%s)");
        }
        v4 = 2;
        v13 = (const char *)config_get("time_zone");
        time(&timer);
        setenv("TZ", v13, 1);
        v14 = localtime(&timer);
        dni_snprintf(
          v18,
          64,
          "%d_%d.%d_%d:%d:%d",
          v14->tm_year + 1900,
          v14->tm_mon + 1,
          v14->tm_mday,
          v14->tm_hour,
          v14->tm_min,
          v14->tm_sec);
        config_set("Lasttesttime", v18);
        v10 = 0;
      }
    }
    else
    {
      v10 = 0;
      if ( v11 == 49 )
      {
        v10 = 401;
        if ( v7 )
        {
          v4 = 2;
          system("killall ookla");
          system("rm -rf /tmp/ookla_speedtest_result");
          system("streamboost setbw 1000000000 1000000000");
          v10 = 0;
        }
      }
    }
  }
  snprintf(
    s,
    0x400u,
    "<m:SetOOKLASpeedTestStartResponse    xmlns:m=\"urn:NETGEAR-ROUTER:service:AdvancedQoS:1\"></m:SetOOKLASpeedTestStart"
    "Response>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n"
    "<NewErrorCode>%d</NewErrorCode>\r\n",
    v10,
    v4);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
