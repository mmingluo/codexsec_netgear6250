/*
 * func-name: autoup_control_file
 * func-address: 0x1fea0
 * callers: 0x125dc, 0x20438, 0x210b4, 0x2a334, 0x2ae4c, 0x4aae0
 * callees: 0x1b51c, 0x1b62c, 0x1b798, 0x1b80c, 0x1b8c0, 0x1bab0, 0x1bb20, 0x1bff8, 0x1caa4, 0x1d594, 0x1fd04, 0x25b50, 0x27aa0, 0x50630, 0x5078c, 0x507dc, 0x508dc, 0x51278, 0x51338, 0xfdf80, 0xfe078, 0xfe0ec, 0xfe168, 0xfe1dc
 */

int autoup_control_file()
{
  int v0; // $v0
  int v1; // $s0
  void (__fastcall *v3)(int); // $t9
  const char *v4; // $a0
  char *v5; // $v0
  char *v6; // $a1
  char *v7; // $s0
  unsigned int v8; // $v0
  _BOOL4 v9; // $v1
  char *i; // $v1
  char v11[256]; // [sp+24h] [-2D4h] BYREF
  char v12[128]; // [sp+124h] [-1D4h] BYREF
  char v13[128]; // [sp+1A4h] [-154h] BYREF
  char s[128]; // [sp+224h] [-D4h] BYREF
  char v15[32]; // [sp+2A4h] [-54h] BYREF
  char v16[32]; // [sp+2C4h] [-34h] BYREF
  char v17[16]; // [sp+2E4h] [-14h] BYREF

  config_set("fwupgartriggered", "0");
  save_time((int)"check_time");
  reg_folder[0] = (char *)cat_file("/tmp/firmware_region");
  reg_folder[0] = (char *)regionlwr((int)reg_folder[0]);
  v0 = cat_file("/firmware_version");
  dni_strlcpy(v15, v0, 32);
  if ( !*reg_folder[0] )
    reg_folder[0] = "ww";
  connValid = Internet_Valid();
  if ( !connValid )
  {
    _nprintf("internet valid\n");
    save_upgrade_fail_log("ping NETGEAR_DOMAIN failed");
    sub_1B798(1);
    sub_1B80C(10000);
    config_set("fwCheckresult", "4");
LABEL_5:
    v1 = 10000;
    goto LABEL_6;
  }
  echo_set("3");
  if ( !download_fileinfo() )
  {
    _nprintf("[ERROR] Download fileinfo.txt fail!!!\n");
    config_set("fwCheckresult", "2");
    sub_1B80C(10000);
    goto LABEL_5;
  }
  echo_set("4");
  _nprintf("Download fileinfo.txt successfully!!!\n");
  if ( !iconv("/tmp/fileinfo.txt") )
  {
    sub_1B80C(10002);
    v3 = (void (__fastcall *)(int))save_upgrade_fail_log;
    v4 = "iconv fileinfo failed";
LABEL_13:
    v1 = 10002;
    v3((int)v4);
    goto LABEL_6;
  }
  dni_snprintf(v17, 16, "Major");
  sub_1B8C0(v17, s, 128, v13, v12);
  v5 = strrchr(s, 47);
  v6 = v5 + 1;
  if ( !v5 )
    v6 = s;
  get_download_url((int)v11, v6);
  v7 = (char *)dni_strstr(v11, "-V");
  v8 = dni_strstr(v11, ".img");
  if ( !v7 || (v9 = (unsigned int)v7 < v8, !v8) )
  {
    v4 = (_BYTE *)(&stru_270C + 6);
    v3 = (void (__fastcall *)(int))sub_1B80C;
    goto LABEL_13;
  }
  while ( v9 )
  {
    if ( (unsigned __int8)(*v7 - 48) < 0xAu )
    {
      v7 -= 2;
      break;
    }
    v9 = (unsigned int)++v7 < v8;
  }
  for ( i = v16; (unsigned int)++v7 < v8; ++i )
    *i = *v7;
  *i = 0;
  _nprintf(
    "---------------------------------------------\n"
    "\tfirmware:\n"
    "\tver =%s\n"
    "\tfile=%s\n"
    "\tmd5 =%s\n"
    "\tsize=%s\n"
    "---------------------------------------------\n");
  if ( cmp_version(v15, v16) )
  {
    sub_1B62C("/tmp/auto_version", v16);
    sub_1B62C("/tmp/auto_url", v11);
    sub_1B62C("/tmp/have_new_img", "1");
    sub_1B62C("/tmp/auto_md5", v13);
    sub_1B62C("/tmp/auto_size", v12);
    get_firm_update_info(v16, (int)reg_folder[0], v17);
    config_set("installfwstatus", "0");
    save_upgrade_fail_log("Current firmware version:%s, new version:%s", v15, v16);
  }
  else
  {
    system("rm -rf /tmp/have_new_img");
    system("rm -rf /tmp/auto_version");
    config_set("installfwstatus", "1");
  }
  if ( cmp_version(v15, v16) )
  {
    v1 = 9999;
    sub_1B80C(9999);
  }
  else
  {
    v1 = 10001;
    sub_1B80C(10001);
  }
  config_set("fwCheckresult", "0");
LABEL_6:
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[autoup_control_file] check_status: %d");
  return v1;
}
