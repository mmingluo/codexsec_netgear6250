/*
 * func-name: download_language
 * func-address: 0x1f380
 * callers: 0x125dc, 0x44a24
 * callees: 0x1b724, 0x1b798, 0x1cfe0, 0x1f2f4, 0x27c90, 0x50630, 0x5078c, 0x51278, 0xfdf80, 0xfe0ec, 0xfe168, 0xfe1b0
 */

int download_language()
{
  _BYTE *v0; // $v0
  int result; // $v0
  _BYTE v2[256]; // [sp+1Ch] [-108h] BYREF

  v0 = (_BYTE *)cat_file("/tmp/lang_url");
  dni_snprintf(v2, 256, "/%s", &v0[*v0 == 0x2F]);
  system("echo '1' >/tmp/have_checked_md5");
  sub_1B724(1000);
  if ( download_transfer(v2, "/tmp/netgear-language-table") == 1 )
  {
    if ( check_md5("/tmp/netgear-language-table", (int)"/tmp/lang_md5") )
    {
      unlink("/tmp/have_checked_md5");
      sub_1B724(1100);
      _nprintf("Download /tmp/netgear-language-table successfully!!!\n");
      result = change_language_table_format();
      if ( !result )
        return sub_1B798(2);
    }
    else
    {
      sub_1B724(10008);
      return unlink("/tmp/have_checked_md5");
    }
  }
  else
  {
    config_set("fwCheckresult", "4");
    return sub_1B724(10000);
  }
  return result;
}
