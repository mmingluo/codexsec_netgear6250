/*
 * func-name: sub_2A148
 * func-address: 0x2a148
 * callers: none
 * callees: 0x1be38, 0x1c1ac, 0x1d920, 0x1f990, 0x21b0c, 0x284f0, 0x286cc, 0x5078c, 0xfdf80, 0xfe0ec, 0xfe168, 0xfe170, 0xfe1b0, 0xfe234
 */

int __fastcall sub_2A148(FILE *stream, int a2, _DWORD *a3)
{
  char *NameValue; // $v0
  int v5; // $v0
  int v6; // $a3
  int v7; // $v1
  int v9; // $v0
  __pid_t v10; // $v0
  char s[5120]; // [sp+24h] [-1408h] BYREF

  NameValue = (char *)GetNameValue((int)"YesOrNo", a3);
  if ( NameValue && (v5 = *NameValue, (unsigned __int8)(v5 - 48) < 2u) )
  {
    v6 = 0;
    if ( v5 == 49 )
    {
      if ( autoup_download_image() == 1 )
      {
        upgrade_status(1);
        if ( verify_image("/tmp/uhttp-upgrade.img") )
        {
          v10 = fork();
          if ( v10 == -1 )
          {
            v6 = 215;
            v7 = 401;
          }
          else
          {
            if ( !v10 )
            {
              config_set("auto_upgrade_flag", "1");
              system("killall -SIGUSR2 aws-iot >/dev/console");
              upg_image("/tmp/uhttp-upgrade.img");
              exit(0);
            }
            v6 = 215;
            v7 = 0;
          }
        }
        else
        {
          unlink("/tmp/uhttp-upgrade.img");
          v6 = 215;
          v7 = 900;
        }
      }
      else
      {
        v9 = readw((int)"/tmp/auto_image");
        v7 = 900;
        v6 = 0;
        if ( v9 != 0x2718 )
          v7 = 901;
      }
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    v6 = 0;
    v7 = 402;
  }
  dni_snprintf(
    s,
    5120,
    "<m:UpdateNewFirmwareResponse    xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <RebootTime>%d</RebootTime"
    ">\r\n"
    "</m:UpdateNewFirmwareResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v6,
    v7);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
