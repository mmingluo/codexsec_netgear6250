/*
 * func-name: download_fileinfo
 * func-address: 0x1fd04
 * callers: 0x1fea0
 * callees: 0x1b51c, 0x27c90, 0x50630, 0x50834, 0xfe078, 0xfe168
 */

bool download_fileinfo()
{
  int v0; // $v0
  int v1; // $v1
  int v2; // $v0
  _BYTE v4[256]; // [sp+1Ch] [-108h] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[ download_fileinfo ] reg_folder: %s");
  get_download_url((int)v4, "fileinfo.txt");
  v0 = download_transfer(v4, "/tmp/fileinfo.txt");
  v1 = 1;
  if ( v0 != 1 )
  {
    v2 = dni_strcmp(reg_folder[0], "ww");
    v1 = 0;
    if ( v2 )
    {
      reg_folder[0] = "ww";
      if ( !access("/tmp/gui_debug", 0) )
        _nprintf("[ download_fileinfo ] retry !!! reg_folder: %s");
      get_download_url((int)v4, "fileinfo.txt");
      return download_transfer(v4, "/tmp/fileinfo.txt") == 1;
    }
  }
  return v1;
}
