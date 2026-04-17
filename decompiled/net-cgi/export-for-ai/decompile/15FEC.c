/*
 * func-name: asp_top_refresh
 * func-address: 0x15fec
 * callers: 0xb8f4
 * callees: 0x10a9c, 0x15f10, 0x507dc, 0x50834, 0xfe12c, 0xfe168, 0xfe188
 */

int __fastcall asp_top_refresh(FILE *stream, const char **a2)
{
  char **v4; // $s1
  int v5; // $v0
  char *v6; // $s2
  char *v7; // $a1
  const char *v8; // $s3
  const char *v9; // $s2
  const char *v10; // $s0
  const char *lang; // $s1
  const char *v12; // $v0
  char v14[64]; // [sp+2Ch] [-44h] BYREF

  if ( *a2 )
  {
    if ( !a2[1] )
      a2[1] = "0";
    v4 = alangs;
    while ( *v4 )
    {
      v6 = v4[1];
      v5 = config_get("GUI_Region");
      if ( dni_strcmp(v6, v5) )
      {
        v4 += 5;
      }
      else
      {
        v7 = v4[4];
        v4 += 5;
        dni_strlcpy(v14, v7, 64);
      }
    }
    v8 = a2[1];
    v9 = *a2;
    v10 = lang_charset();
    lang = get_lang("select_language");
    v12 = get_lang("apply_mark");
    fprintf(
      stream,
      "<html><head>  <meta http-equiv=\"Refresh\" content=\"%s; url=%s\"><link rel=\"stylesheet\" href=\"/form.css\"><met"
      "a http-equiv='Content-Type' content='text/html; charset=%s'></head><STYLE type=text/css>BODY { PADDING-RIGHT: 0px;"
      " PADDING-LEFT: 0px; BACKGROUND: #ffffff; PADDING-BOTTOM: 0px; MARGIN: 0px; PADDING-TOP: 0px }</STYLE><body bgcolor"
      "=#ffffff marginwidth=\"0\" marginheight=\"0\"><TABLE width=100%% height=\"130\" border=0 ><tr><td colspan=\"2\" he"
      "ight=12 background=\"/darkblue.gif\" width=\"100%%\" >&nbsp;</td></tr><tr><td width=\"77%%\" rowspan=4 nowrap back"
      "ground=\"/settings.gif\" style=\"background-repeat:no-repeat;\">&nbsp;</td></tr><tr><td>&nbsp;<b>%s :</b></td></tr"
      "><tr><td><select name=\"lang_avi\" size=1 disabled><option> %s </option></td></tr><tr><td height=33%%>&nbsp;&nbsp;"
      "<img src=\"/spacer.gif\" width=\"25\" height=\"18\" border=\"0\" alt=\"\" /><input type=\"submit\" value=\"%s\" di"
      "sabled>&nbsp;&nbsp;</td></tr></table></body></html>",
      v8,
      v9,
      v10,
      lang,
      v14,
      v12);
  }
  return _stack_chk_guard;
}
