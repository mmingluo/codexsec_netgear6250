/*
 * func-name: sub_3E734
 * func-address: 0x3e734
 * callers: none
 * callees: 0x10a9c, 0x5078c, 0xfe168, 0xfe188
 */

int __fastcall sub_3E734(FILE *stream)
{
  const char *v2; // $s2
  const char *v3; // $s3
  const char *v4; // $s4
  const char *v5; // $s5
  const char *v6; // $s6
  const char *v7; // $s7
  const char *v8; // $fp
  const char *v9; // $s1
  const char *v10; // $v0
  const char *lang; // [sp+58h] [-68h]
  const char *v13; // [sp+5Ch] [-64h]
  const char *v14; // [sp+60h] [-60h]
  const char *v15; // [sp+64h] [-5Ch]
  const char *v16; // [sp+68h] [-58h]
  const char *v17; // [sp+6Ch] [-54h]
  const char *v18; // [sp+70h] [-50h]
  const char *v19; // [sp+74h] [-4Ch]
  char v20[64]; // [sp+7Ch] [-44h] BYREF

  dni_snprintf(v20, 64, "http://support.netgear.com/product/%s", host_name);
  lang = get_lang("EXT_STR0590");
  v13 = get_lang("EXT_STR0591");
  v2 = get_lang("EXT_STR0592");
  v3 = get_lang("EXT_STR0593");
  v4 = get_lang("EXT_STR0594");
  v5 = get_lang("EXT_STR0299");
  v6 = get_lang("help_and_support");
  v7 = get_lang("docu_href");
  v8 = get_lang("docu_head");
  v14 = get_lang("online_support");
  v15 = get_lang("extender_faq");
  v16 = get_lang("EXT_STR0595");
  v17 = get_lang("tnc_tos_title");
  v18 = get_lang("tnc_policy");
  v19 = get_lang("EXT_STR0596");
  v9 = get_lang("EXT_STR0596");
  v10 = get_lang("go_mark");
  fprintf(
    stream,
    "<div class=\"promo\">\n"
    "<div><img src=\"img/content/wifiPromo.jpg\" alt=\"\" />\n"
    "<div class=\"textWrap\">\n"
    "<h3>%s</h3>\n"
    "<p>%s</p>\n"
    "<a id=\"installAppLink\" href=\"https://play.google.com/store/apps/details?id=com.netgear.WiFiAnalytics\" target=\"a"
    "pps\">%s</a>\n"
    "</div>\n"
    "</div>\n"
    "<div>\n"
    "<img src=\"img/content/helpPromo.jpg\" alt=\"\" />\n"
    "<div class=\"textWrap\">\n"
    "<h3>%s</h3>\n"
    "<p>%s</p>\n"
    "<a id=\"needHelpLink\" href=\"http://support.netgear.com/general/contact/default.aspx\" target=\"need_help\">%s</a>\n"
    "</div>\n"
    "</div>\n"
    "</div>\n"
    "<div id=\"fancyFooter\">\n"
    "<div class=\"container\">\n"
    "<footer>\n"
    "<ul class=\"footerNav\">\n"
    "<li><a id=\"helpLink\" target=\"_blank\" href=\"%s\">%s</a></li>\n"
    "<li><a id=\"docLink\" target=\"_blank\" href=\"%s\">%s</a></li>\n"
    "<li><a id=\"supportLink\" target=\"_blank\" href=\"http://support.netgear.com\">%s</a></li>\n"
    "<li><a id=\"faqLink\" target=\"_blank\" href=\"http://kb.netgear.com/app/answers/detail/a_id/23568\">%s</a></li>\n"
    "<li><a id=\"licenseLink\" target=\"_blank\" href=\"license.htm\">%s</a></li>\n"
    "<li><a target=\"_blank\" href=\"https://www.netgear.com/about/terms-and-condistions\">%s</a></li>\n"
    "<li><a target=\"_blank\" href=\"https://www.netgear.com/about/privacy-policy\">%s</a></li>\n"
    "</ul>\n"
    "<div class=\"search\">\n"
    "<div class=\"searchWrap\">\n"
    "<label for=\"footerSearchField\">%s</label>\n"
    "<input id=\"footerSearchField\" type=\"text\" size=\"\" name=\"footer_search_field\" placeholder=\"%s\" />\n"
    "<input type=\"button\" value=\"%s\" id=\"searchBtn\" />\n"
    "<div class=\"dnintg-search\"> </div>\n"
    "</div>\n"
    "</div>\n"
    "</footer>\n"
    "</div>\n"
    "</div>\n",
    lang,
    v13,
    v2,
    v3,
    v4,
    v5,
    v20,
    v6,
    v7,
    v8,
    v14,
    v15,
    v16,
    v17,
    v18,
    v19,
    v9,
    v10);
  return _stack_chk_guard;
}
