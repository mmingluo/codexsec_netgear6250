/*
 * func-name: autoup_download_image
 * func-address: 0x1d920
 * callers: 0x125dc, 0x1fba4, 0x210b4, 0x2a148
 * callees: 0x1b724, 0x1bb20, 0x1cfe0, 0x27c90, 0x50630, 0x5078c, 0x51278, 0x51338, 0xfdf80, 0xfe0ec, 0xfe168, 0xfe1b0
 */

int autoup_download_image()
{
  _BYTE *v0; // $v0
  char *v1; // $a0
  char v3[256]; // [sp+1Ch] [-104h] BYREF

  v0 = (_BYTE *)cat_file("/tmp/auto_url");
  dni_snprintf(v3, 256, "/%s", &v0[*v0 == 0x2F]);
  system("echo '1' >/tmp/have_checked_md5");
  echo_set("1");
  config_set("fwupgartriggered", "1");
  if ( download_transfer(v3, "/tmp/uhttp-upgrade.img") != 1 )
  {
    config_set("fwCheckresult", "3");
    sub_1B724(10000);
    save_upgrade_fail_log("fail to download image \"%s\" from server", v3);
    v1 = "transfer error\n";
LABEL_3:
    _nprintf(v1);
    return 0;
  }
  if ( !check_md5("/tmp/uhttp-upgrade.img", (int)"/tmp/auto_md5") )
  {
    sub_1B724(10008);
    save_upgrade_fail_log("Image MD5 failure");
    unlink("/tmp/have_checked_md5");
    v1 = "mtd error\n";
    goto LABEL_3;
  }
  echo_set("2");
  unlink("/tmp/have_checked_md5");
  sub_1B724(1100);
  return 1;
}
