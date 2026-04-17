/*
 * func-name: language_control_file
 * func-address: 0x1db2c
 * callers: 0x125dc, 0x44a24
 * callees: 0x1b62c, 0x1b798, 0x1b80c, 0x1b8c0, 0x1caa4, 0x1cf50, 0x25b50, 0x266c8, 0x27aa0, 0x50630, 0x5078c, 0x50834, 0x508b0, 0x508dc, 0x51278, 0x513f8, 0xfe168, 0xfe1e4
 */

int __fastcall language_control_file(int a1)
{
  int v2; // $v0
  const char *v3; // $s2
  const char *v4; // $v0
  int v5; // $v0
  int v6; // $a0
  const char *v7; // $v0
  char *v8; // $s2
  int v9; // $v0
  int v10; // $s0
  int v11; // $a0
  int v12; // $v0
  unsigned int v13; // $v1
  unsigned int v14; // $s0
  char *i; // $v0
  char s[256]; // [sp+2Ch] [-450h] BYREF
  char v18[256]; // [sp+12Ch] [-350h] BYREF
  char v19[256]; // [sp+22Ch] [-250h] BYREF
  char v20[128]; // [sp+32Ch] [-150h] BYREF
  char v21[128]; // [sp+3ACh] [-D0h] BYREF
  char v22[32]; // [sp+42Ch] [-50h] BYREF
  char v23[32]; // [sp+44Ch] [-30h] BYREF
  char v24[8]; // [sp+46Ch] [-10h] BYREF

  v2 = cat_file("/tmp/firmware_region");
  v3 = (const char *)strlwr(v24, v2);
  if ( dni_strcasecmp(host_name, "WN3000RPv3") && dni_strcasecmp(host_name, "WN3050RP") )
    v4 = "ww";
  else
    v4 = "ww-8m";
  dni_snprintf(s, 256, "%s/%s/%s/%s", "ftp://updates1.netgear.com", ctl_mod, v4, "fileinfo.txt");
  v5 = Internet_Valid();
  v6 = 1;
  connValid = v5;
  if ( !v5 )
    goto LABEL_22;
  if ( !ftp_transfer(s) )
  {
    if ( !strncmp(v3, "na", 2u)
      || (!dni_strcasecmp(host_name, "WN3000RPv3") || !dni_strcasecmp(host_name, "WN3050RP")
        ? (v7 = "ww-8m")
        : (v7 = "ww"),
          dni_snprintf(s, 256, "ftp://updates1.netgear.com/%s/%s/fileinfo.txt", ctl_mod, v7),
          !ftp_transfer(s)) )
    {
      v11 = 10000;
      goto LABEL_21;
    }
  }
  _nprintf("Download fileinfo.txt successfully!!!\n");
  if ( !iconv("/tmp/fileinfo.txt")
    || (dni_snprintf(v19, 256, "%s-%s-language-table", host_name, new_region),
        sub_1B8C0(v19, v18, 256, v21, v20),
        v8 = (char *)dni_strstr(v18, "-V"),
        v9 = dni_strstr(v18, "-Language"),
        v10 = v9,
        !v8) )
  {
    v11 = 10002;
    goto LABEL_21;
  }
  v11 = 10002;
  if ( !v9 )
  {
LABEL_21:
    sub_1B80C(v11);
    v6 = 2;
LABEL_22:
    sub_1B798(v6);
    return _stack_chk_guard;
  }
  v12 = dni_strcmp(new_region, "English");
  v13 = v10 - 3;
  v14 = v10 - 2;
  if ( v12 )
    v13 = v14;
  for ( i = v23; (unsigned int)++v8 < v13; ++i )
    *i = *v8;
  *i = 0;
  _nprintf(
    "---------------------------------------------\n"
    "      language table:  \n"
    "\tver =%s\n"
    "\tfile=%s\n"
    "\tmd5 =%s\n"
    "\tsize=%s\n"
    "---------------------------------------------\n");
  if ( a1 == 1 )
  {
    sub_1B62C("/tmp/lang_version", v23);
    sub_1B62C("/tmp/lang_url", v18);
    sub_1B62C("/tmp/lang_md5", v21);
  }
  else
  {
    get_cur_lang_ver((int)v22, (int)new_region);
    if ( cmp_version(v22, v23) )
    {
      sub_1B62C("/tmp/lang_version", v23);
      sub_1B62C("/tmp/lang_url", v18);
      sub_1B62C("/tmp/lang_md5", v21);
      sub_1B62C("/tmp/have_new_language", "1");
      sub_1B80C(9999);
    }
    else
    {
      sub_1B80C(10001);
    }
  }
  return _stack_chk_guard;
}
