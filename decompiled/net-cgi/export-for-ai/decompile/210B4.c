/*
 * func-name: sub_210B4
 * func-address: 0x210b4
 * callers: none
 * callees: 0x1d920, 0x1faa8, 0x1fea0, 0x20cf4, 0x3ad30, 0x50630, 0xfe078
 */

int __fastcall sub_210B4(char *a1)
{
  int v2; // $s0
  char *v4; // $a0

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[check_and_upgrade] type: %s");
  ping_webSite();
  if ( autoup_control_file() != 9999 || a1 == "firmware upgrade: daily check" && !have_important_patches() )
  {
    if ( access("/tmp/gui_debug", 0) )
    {
LABEL_5:
      v2 = 0;
      goto LABEL_6;
    }
    v4 = "[check_and_upgrade] >> ERROR in Step 1: download fileinfo";
    goto LABEL_14;
  }
  if ( autoup_download_image() != 1 )
  {
    if ( access("/tmp/gui_debug", 0) )
      goto LABEL_5;
    v4 = "[check_and_upgrade] >> ERROR in Step 2: download firmware";
LABEL_14:
    v2 = 0;
    _nprintf(v4);
    goto LABEL_6;
  }
  v2 = 1;
  if ( autoup_write_image() != 1 )
  {
    v2 = 0;
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("[check_and_upgrade] >> ERROR in Step 3: write image");
  }
LABEL_6:
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[check_and_upgrade] type: %s, ret: %d");
  return v2;
}
