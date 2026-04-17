/*
 * func-name: get_download_url
 * func-address: 0x1b51c
 * callers: 0x1d594, 0x1fd04, 0x1fea0
 * callees: 0x50630, 0x5078c, 0xfe078
 */

int __fastcall get_download_url(int a1, const char *a2)
{
  int result; // $v0

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[ get_download_url ] filename: %s, reg: %s");
  dni_snprintf(a1, 256, "/%s/%s/%s", ctl_mod, reg_folder[0], a2);
  result = access("/tmp/gui_debug", 0);
  if ( !result )
    return _nprintf("[ get_download_url ] url: %s");
  return result;
}
