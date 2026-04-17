/*
 * func-name: sub_2A334
 * func-address: 0x2a334
 * callers: none
 * callees: 0x1cf50, 0x1fea0, 0x284f0, 0x3ad30, 0x50630, 0x5078c, 0x507dc, 0x51278, 0xfdf80, 0xfdfdc, 0xfe02c, 0xfe064, 0xfe0ec, 0xfe12c, 0xfe168, 0xfe1b0, 0xfe1f8, 0xfe220
 */

int __fastcall sub_2A334(FILE *stream)
{
  int v2; // $v0
  int v3; // $v0
  int v4; // $v0
  unsigned int v5; // $s1
  FILE *v6; // $s0
  char *IO_write_base; // $v1
  int v8; // $v0
  _BYTE *v9; // $v1
  char s[5120]; // [sp+24h] [-2454h] BYREF
  char v12[4096]; // [sp+1424h] [-1054h] BYREF
  char v13[32]; // [sp+2424h] [-54h] BYREF
  char v14[32]; // [sp+2444h] [-34h] BYREF
  _BYTE var14[24]; // [sp+2464h] [-14h] BYREF

  config_set("fw_param", "soap_check_new_fw");
  config_set("fw_eventType", "5");
  ping_webSite();
  autoup_control_file();
  _nprintf("@@@@@@ -SIGUSR2 4");
  system("killall -SIGUSR2 aws-iot >/dev/console");
  sleep(3u);
  v2 = cat_file("/firmware_version");
  dni_strlcpy(v13, v2, 32);
  v3 = cat_file("/tmp/auto_version");
  dni_strlcpy(v14, v3, 32);
  v4 = config_get("GUI_Region");
  get_cur_lang_ver((int)var14, v4);
  v5 = 0;
  v6 = (FILE *)fopen64("/tmp/upd_firm_info", "r");
  if ( !v6 )
  {
    v12[0] = 0;
    goto LABEL_13;
  }
  while ( 1 )
  {
    if ( !v6->_lock )
    {
      v8 = fgetc(v6);
      goto LABEL_11;
    }
    IO_write_base = v6->_IO_write_base;
    if ( IO_write_base >= v6->_IO_write_end )
      break;
    v8 = (unsigned __int8)*IO_write_base;
    v6->_IO_write_base = IO_write_base + 1;
LABEL_5:
    if ( v5 >= 0xFFF )
      goto LABEL_12;
    v9 = &var14[v5 + 20];
    if ( v8 == 60 )
    {
      *(v9 - 4180) = 38;
      *(v9 - 4179) = 108;
LABEL_15:
      v5 += 4;
      *(v9 - 4178) = 116;
      *(v9 - 4177) = 59;
    }
    else
    {
      if ( v8 == 62 )
      {
        *(v9 - 4180) = 38;
        *(v9 - 4179) = 103;
        goto LABEL_15;
      }
      *(v9 - 4180) = v8;
      ++v5;
    }
  }
  v8 = _fgetc_unlocked(v6);
LABEL_11:
  if ( v8 != -1 )
    goto LABEL_5;
LABEL_12:
  v12[v5] = 0;
  fclose(v6);
  unlink("/tmp/upd_firm_info");
LABEL_13:
  dni_snprintf(
    s,
    5120,
    "<m:CheckNewFirmwareResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <CurrentVersion>%s</CurrentVer"
    "sion>\r\n"
    "    <NewVersion>%s</NewVersion>\r\n"
    "    <ReleaseNote>%s</ReleaseNote>\r\n"
    "</m:CheckNewFirmwareResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    v13,
    v14,
    v12);
  SendSoapResponse(stream, s);
  return _stack_chk_guard;
}
