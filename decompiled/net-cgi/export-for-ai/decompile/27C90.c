/*
 * func-name: download_transfer
 * func-address: 0x27c90
 * callers: 0x1d594, 0x1d920, 0x1f380, 0x1fd04
 * callees: 0x1bb20, 0x27aa0, 0x501f0, 0x50630, 0x5078c, 0x507c4, 0x50834, 0x50860, 0x508dc, 0x51338, 0x51acc, 0xfdf80, 0xfe02c, 0xfe078, 0xfe0ec, 0xfe140, 0xfe168, 0xfe1b0, 0xfe1e4, 0xfe1f8
 */

int __fastcall download_transfer(const char *a1, char *a2)
{
  int v4; // $v0
  int v5; // $s0
  int v6; // $s0
  int v7; // $v0
  FILE *v8; // $s2
  int v9; // $v0
  FILE *v10; // $s1
  _BYTE v12[512]; // [sp+5Ch] [-604h] BYREF
  _BYTE v13[512]; // [sp+25Ch] [-404h] BYREF
  char v14[256]; // [sp+45Ch] [-204h] BYREF
  char v15[256]; // [sp+55Ch] [-104h] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[download_transfer] path:%s, file:%s");
  memset(v12, 0, sizeof(v12));
  memset(v14, 0, sizeof(v14));
  dni_snprintf(v15, 256, "https://http.fw.updates1.netgear.com%s", a1);
  if ( !dni_strcmp(a2, "/tmp/uhttp-upgrade.img") )
    echo_set("HTTPS");
  if ( dni_strstr(a2, "fileinfo.txt") )
  {
    v5 = dni_strlen(v15);
    v4 = dni_strlen("fileinfo.txt");
    dni_snprintf(v13, v5 - v4, v15);
    config_set("fw_download_url", v13);
    config_set("fwupgrade_Method", "HTTPS");
  }
  if ( is_valid_download_url(v15) )
  {
    _nprintf("url=%s,file=%s\n");
    unlink(a2);
    dni_system("/tmp/curl_error", 1, "/usr/bin/curl", "--capath", "/etc/ssl/certs");
    system("cat /tmp/curl_error > /dev/console");
    if ( dni_strstr(a2, "fileinfo.txt") || (v6 = 1, dni_strstr(a2, "stringtable.dat")) )
    {
      v6 = 1;
      if ( !iconv(a2) )
      {
        v6 = 0;
        _nprintf("convert unicode file to ASCII file fail!");
      }
    }
    v7 = fopen64(a2, "r");
    v8 = (FILE *)v7;
    if ( v7 )
    {
      dni_fgets(v14, 256, v7);
      if ( !strncmp(v14, "File not found", 0xEu) )
        v6 = -1;
      if ( dni_strstr(v14, "Bad Request") )
        v6 = -1;
      if ( dni_strstr(a2, "fileinfo.txt") && !dni_strstr(v14, "Major") )
      {
        v6 = 0;
        save_upgrade_fail_log("download fileinfo.txt from %s fail", v15);
      }
      if ( dni_strstr(a2, "stringtable.dat") && !dni_strstr(v14, "Changes") )
        v6 = 0;
      if ( dni_strstr(a2, "uhttp-upgrade.img") && !dni_strstr(v14, "device:") )
      {
        v6 = 0;
        save_upgrade_fail_log("download image from %s fail", v15);
      }
      if ( !dni_strcmp(v14, "") )
        v6 = 0;
      fclose(v8);
    }
    else
    {
      v6 = 0;
    }
    dni_snprintf(v12, 256, "grep \"404 Not Found\" %s > /tmp/curl_error", a2);
    dni_system("/tmp/curl_error", 0, "/bin/grep", "404 Not Found", a2);
    v9 = fopen64("/tmp/curl_error", "r");
    v10 = (FILE *)v9;
    if ( v9 )
    {
      if ( dni_fgets(v14, 256, v9) )
        v6 = -1;
      fclose(v10);
    }
  }
  else
  {
    v6 = 0;
    _nprintf("invalid url: %s!!!");
  }
  return v6;
}
