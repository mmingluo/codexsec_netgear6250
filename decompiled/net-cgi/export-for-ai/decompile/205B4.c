/*
 * func-name: sub_205B4
 * func-address: 0x205b4
 * callers: none
 * callees: 0x204a0, 0x501f0, 0x50630, 0x5078c, 0x507c4, 0x507dc, 0x50860, 0x508dc, 0x51278, 0x51338, 0x513c0, 0xfdf80, 0xfdfa0, 0xfdfdc, 0xfe02c, 0xfe064, 0xfe078, 0xfe090, 0xfe140, 0xfe168, 0xfe220
 */

bool sub_205B4()
{
  const char *v0; // $a1
  int v1; // $s2
  const char *v2; // $v0
  int v3; // $s2
  FILE *v4; // $s1
  char *IO_write_base; // $v0
  bool v6; // dc
  char *v7; // $v0
  FILE *v8; // $s3
  int v9; // $v0
  int v10; // $s0
  int v11; // $v0
  int v12; // $v0
  char *v13; // $a1
  _BOOL4 v14; // $s0
  _BYTE v16[512]; // [sp+24h] [-5E4h] BYREF
  _BYTE v17[512]; // [sp+224h] [-3E4h] BYREF
  char s[256]; // [sp+424h] [-1E4h] BYREF
  _BYTE v19[64]; // [sp+524h] [-E4h] BYREF
  char v20[64]; // [sp+564h] [-A4h] BYREF
  char v21[64]; // [sp+5A4h] [-64h] BYREF
  _BYTE v22[32]; // [sp+5E4h] [-24h] BYREF

  memset(s, 0, sizeof(s));
  memset(v19, 0, sizeof(v19));
  strcpy(v20, "false");
  memset(&v20[6], 0, 0x3Au);
  memset(v21, 0, sizeof(v21));
  if ( config_match("fw_eventType", "0") || config_match("fw_eventType", "1") || config_match("fw_eventType", "2") )
  {
    v0 = "CHECK_AUTO";
  }
  else if ( config_match("fw_eventType", "5") )
  {
    v0 = "CHECK_ON_DEMAND_UPAPP";
  }
  else
  {
    v0 = "CHECK_ON_DEMAND_GUI";
  }
  dni_strlcpy(v21, v0, 64);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[ get_call_reason ] call_reason: %s");
  v1 = 0;
  dni_snprintf(v19, 64, "%s", v21);
  v2 = (const char *)cat_file("/module_name");
  dni_snprintf(v22, 32, "%s", v2);
  strlowr(v22);
  echo_set("");
  echo_set("");
  set_region();
  while ( 2 )
  {
    v3 = v1 + 1;
    _nprintf("[get_cloud_url] Try to get url No.%d time!!!!!! call_reason(%s) module_name(%s)");
    dni_system("/tmp/cloud_backend_info", 3, "/usr/sbin/control-firmware", v19, v20);
    v4 = fopen("/tmp/cloud_backend_info", "r");
    if ( !v4 )
    {
      v14 = 0;
      if ( !access("/tmp/gui_debug", 0) )
        _nprintf("[get_cloud_url] not get API Result cat %s");
      return v14;
    }
    while ( 1 )
    {
      if ( !dni_fgets(v17, 512, v4) )
        goto LABEL_20;
      if ( dni_strstr(v17, "No Error") )
      {
        _nprintf("\t1 No Error: %s");
        v8 = fopen("/tmp/cloud_backend_log", "r");
        if ( v8 )
        {
          while ( dni_fgets(v16, 512, v8) )
          {
            _nprintf("\t[LOG]: %s");
            v9 = dni_strstr(v16, "\"url\":\"");
            v10 = v9;
            if ( v9 )
            {
              v11 = dni_strlen(v9);
              dni_snprintf(s, v11 - 9, "%s", (const char *)(v10 + 7));
              echo_set(s);
              _nprintf("\tSuccessfully receive url: \"%s\"");
              break;
            }
          }
          fclose(v8);
        }
        goto LABEL_20;
      }
      if ( dni_strstr(v17, "Error: ") )
        break;
      if ( v4->_lock )
      {
        IO_write_base = v4->_IO_write_base;
        v6 = IO_write_base >= v4->_IO_write_end;
        v7 = IO_write_base + 1;
        if ( !v6 )
        {
          v4->_IO_write_base = v7;
          goto LABEL_14;
        }
        v12 = _fgetc_unlocked(v4);
      }
      else
      {
        v12 = fgetc(v4);
      }
      if ( v12 == -1 )
      {
        _nprintf("\t3 EOF");
        goto LABEL_20;
      }
LABEL_14:
      _nprintf("\t4 continue");
    }
    _nprintf("\t2 Error: %s");
    if ( v3 == 1 )
      goto LABEL_22;
    if ( dni_strstr(v17, "Dal Error") )
    {
      v13 = "5";
    }
    else if ( dni_strstr(v17, "Library not Initialized") )
    {
      v13 = "6";
    }
    else if ( dni_strstr(v17, "Connection Timeout") )
    {
      v13 = "7";
    }
    else if ( dni_strstr(v17, "Cannot Connect to Server") )
    {
      v13 = "8";
    }
    else if ( dni_strstr(v17, "Not a Valid Input") )
    {
      v13 = "9";
    }
    else if ( dni_strstr(v17, "Library Internal Error") )
    {
      v13 = "10";
    }
    else
    {
      if ( !dni_strstr(v17, "No URL Received From Server") )
        goto LABEL_20;
      v13 = "11";
    }
    config_set("fwCheckresult", v13);
LABEL_20:
    if ( !dni_strlen(s) && v3 == 1 )
    {
LABEL_22:
      v1 = 1;
      sleep(3u);
      fclose(v4);
      continue;
    }
    break;
  }
  fclose(v4);
  v14 = dni_strlen(s) != 0;
  _nprintf("[ get_cloud_url ] (%s) try %d time, ret: %d");
  return v14;
}
