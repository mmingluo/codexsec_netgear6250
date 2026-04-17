/*
 * func-name: sub_3E314
 * func-address: 0x3e314
 * callers: none
 * callees: 0x10a9c, 0x507dc, 0x50834, 0xfdf80, 0xfdfa0, 0xfe12c, 0xfe168, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall sub_3E314(FILE *stream, char **a2)
{
  char *v3; // $s4
  char *v4; // $s5
  char **v5; // $s0
  char *v6; // $s2
  char *v7; // $s3
  char **v8; // $s0
  char *v9; // $s3
  char *v10; // $s6
  _BYTE *v11; // $v0
  char *v12; // $s7
  char *v13; // $a0
  const char *v14; // $s6
  const char *v15; // $s3
  const char *v16; // $v0
  const char *v17; // $s7
  int v18; // $v0
  _BYTE *lang; // $v0
  char *v20; // $s6
  _BYTE v22[32]; // [sp+2Ch] [-24h] BYREF

  v3 = *a2;
  if ( !*a2 )
    v3 = "status";
  v4 = 0;
  v5 = menus;
  while ( *v5 )
  {
    if ( config_match("wl_conf_mode", "0") && v5[2] == "accessSchedule" )
    {
      v5 += 4;
    }
    else if ( config_match("wl_conf_mode", "0") && v5[2] == "fastLane" )
    {
      v5 += 4;
    }
    else
    {
      if ( !dni_strcmp(v5[2], v3) )
      {
        if ( v5[3] )
          v4 = v5[3];
      }
      v5 += 4;
    }
  }
  v6 = 0;
  v7 = 0;
  fputs("<div class=\"sidebar\">\n<div class=\"mainNavWrap\">\n<ul class=\"mainNav\">\n", stream);
  v8 = menus;
  while ( *v8 )
  {
    if ( config_match("wl_conf_mode", "0") && v8[2] == "accessSchedule" )
    {
      v8 += 4;
    }
    else if ( config_match("wl_conf_mode", "0") && v8[2] == "fastLane" )
    {
      v8 += 4;
    }
    else
    {
      if ( v8[1] )
      {
        if ( !v8[3] )
        {
          if ( v6 )
            fputs("</ul>\n", stream);
          v6 = v8[2];
        }
        if ( dni_strcmp(v8[2], v3) )
          v9 = "";
        else
          v9 = " class=\"active\"";
        v10 = v8[2];
        if ( v10 == "logout" )
        {
          v18 = config_get("update_time");
          dni_strlcpy(v22, v18, 32);
          config_set("logout", v22);
          v20 = v8[2];
          lang = get_lang(*v8);
          fprintf(stream, "<li%s><a id=\"%s\" class=\"blueCol\">%s</a></li>\n", v9, v20, lang);
        }
        else
        {
          v12 = v8[1];
          v11 = get_lang(*v8);
          fprintf(stream, "<li%s><a id=\"%s\" href=\"%s\">%s</a></li>\n", v9, v10, v12, v11);
        }
        v7 = v8[3];
      }
      else
      {
        if ( v6 )
        {
          if ( v7 )
          {
            v13 = v8[3];
            if ( !v13 || dni_strcmp(v13, v6) )
              fputs("</ul>\n", stream);
          }
        }
        v6 = v8[2];
        if ( v4 && !dni_strcmp(v8[2], v4) )
        {
          v14 = "dnintg-expanded";
          v15 = "expanded active";
        }
        else
        {
          v14 = "dnintg-collapsed";
          v15 = "collapsed";
        }
        v17 = v8[2];
        v16 = get_lang(*v8);
        fprintf(
          stream,
          "<li class=\"%s\"><a id=\"%s\"><span id=\"%sSpan\">%s</span><i class=\"%s\"> </i></a>\n",
          v15,
          v17,
          v17,
          v16,
          v14);
        fputs("<ul>\n", stream);
        v7 = v8[3];
      }
      v8 += 4;
    }
  }
  fputs("</ul>\n</li>\n</ul>\n</div>\n</div>\n", stream);
  fflush(stream);
  return _stack_chk_guard;
}
