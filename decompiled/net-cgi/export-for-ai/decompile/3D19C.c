/*
 * func-name: sub_3D19C
 * func-address: 0x3d19c
 * callers: none
 * callees: 0x10a9c, 0x163bc, 0x50630, 0x5078c, 0x50834, 0x508dc, 0xfe078, 0xfe140, 0xfe168, 0xfe188, 0xfe1a0, 0xfe1b4
 */

int __fastcall sub_3D19C(FILE *stream, const char **a2)
{
  const char *lang; // $s0
  char *v5; // $a0
  const char **i; // $s2
  const char *v7; // $a0
  char s[128]; // [sp+24h] [-84h] BYREF

  memset(s, 0, sizeof(s));
  asp_use_browser_language();
  lang = *a2;
  if ( !*a2 )
    lang = host_name;
  if ( !dni_strcmp(host_name, "EX6400v2") || !dni_strcmp(host_name, "EX6420") || !dni_strcmp(host_name, "EX6410") )
  {
    v5 = "wifi_range_ext_6400v2";
LABEL_6:
    lang = get_lang(v5);
    goto LABEL_7;
  }
  if ( !dni_strcmp(host_name, "EX6250") )
  {
    v5 = "wifi_range_ext_6250";
    goto LABEL_6;
  }
  if ( !dni_strcmp(host_name, "EX6400") )
  {
    v5 = "wifi_range_ext_6400";
    goto LABEL_6;
  }
  if ( !dni_strcmp(host_name, "EX7300") )
  {
    v5 = "wifi_range_ext_7300";
    goto LABEL_6;
  }
  if ( *a2 && get_lang(*a2) )
  {
    v5 = (char *)*a2;
    goto LABEL_6;
  }
LABEL_7:
  fputs(
    "<!DOCTYPE html>\n"
    "<!--[if IE 8]>         <html class=\"no-js ie8\"> <![endif]-->\n"
    "<!--[if IE 9]>         <html class=\"no-js ie9\"> <![endif]-->\n"
    "<!--[if gt IE 9]><!--> <html class=\"no-js\">     <!--<![endif]-->\n"
    "<head>\n"
    "\t<meta charset=\"utf-8\">\n"
    "<!--[if IE 8]>\n"
    "\t<meta http-equiv=\"X-UA-Compatible\" content=\"IE=8,chrome=1\">\n"
    "<![endif]-->\n"
    "<!--[if IE 9]>\n"
    "\t<meta http-equiv=\"X-UA-Compatible\" content=\"IE=9,chrome=1\">\n"
    "<![endif]-->\n"
    "<!--[if gt IE 9]>\n"
    "\t<meta http-equiv=\"X-UA-Compatible\" content=\"IE=edge,chrome=1\">\n"
    "<![endif]-->\n"
    "\t<meta name=\"renderer\" content=\"webkit\">\n"
    "\t<meta name=\"description\" content=\"\">\n"
    "\t<meta name=\"viewport\" content=\"width=device-width, minimum-scale=1.0, maximum-scale=1.0, user-scalable=no\">\n"
    "\t<link rel=\"stylesheet\" href=\"/css/main.css\">\n"
    "<!--[if IE 8]>\n"
    "\t<link rel=\"stylesheet\" href=\"/css/main_ie8.css\">\n"
    "<![endif]-->\n"
    "\t<script src=\"/js/jquery.min.js\"></script>\n"
    "\t<script src=\"/js/lang.js\"></script>\n"
    "\t<script src=\"/js/init.js\"></script>\n",
    stream);
  dni_snprintf(s, 128, "/%simg/%s/%s.css", "/tmp/www/", host_name, host_name);
  if ( access(s, 0) )
  {
    if ( !access("/tmp/gui_debug", 0) )
      _nprintf("%s is not exist!");
  }
  else
  {
    fprintf(stream, "\t<link rel=\"stylesheet\" href=\"/img/%s/%s.css\">\n", host_name, host_name);
    fputs("\t<script>var diff_product=1;</script>\n", stream);
  }
  for ( i = a2; ; ++i )
  {
    v7 = i[1];
    if ( !v7 )
      break;
    if ( dni_strstr(v7, ".css") )
    {
      fprintf(stream, "\t<link rel=\"stylesheet\" href=\"/%s\">\n", i[1]);
    }
    else if ( dni_strstr(i[1], ".js") )
    {
      fprintf(stream, "\t<script src=\"/%s\"></script>\n", i[1]);
    }
  }
  fprintf(stream, "\t<title>%s</title>\n</head>\n", lang);
  fflush(stream);
  return _stack_chk_guard;
}
