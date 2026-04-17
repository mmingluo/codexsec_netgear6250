/*
 * func-name: asp_help_box
 * func-address: 0x3c5f4
 * callers: 0x4bc30
 * callees: 0x10a9c, 0xfe188
 */

void __fastcall asp_help_box(FILE *stream, int a2)
{
  int v2; // $s1
  _BYTE *v4; // $v0
  _BYTE *v5; // $s2
  _BYTE *v6; // $v0
  _BYTE *lang; // $s2

  v2 = *(_DWORD *)(a2 + 4);
  if ( v2 )
  {
    if ( **(_BYTE **)a2 == 49 )
    {
      lang = get_lang("help_center");
      v6 = get_lang("help_show_hide");
      fprintf(
        stream,
        "<div id=help style=\"display: none\">\n"
        "\t\t<iframe name=\"help_iframe\" id=\"helpframe\" src=\"/help/%s_help.html\" allowtransparency=\"true\" width=\""
        "100%%\" frameborder=\"0\" >\n"
        "\t\t</iframe>\n"
        "</div>\n"
        "\n"
        "<div id=\"help_switch\" class=\"close_help\" >\n"
        "\t<img class=\"help_switch_img\" src=\"image/help/help-bar.gif\"><script>\n"
        "var help_flag=0;\n"
        "if(isIE()){\n"
        "\tshow_hidden_help(1);\n"
        "\tvar frame_div = top.document.getElementById(\"formframe_div\");\n"
        "\tframe_div.onresize =  function(){\n"
        "\t\tif( help_flag == 0 )  show_hidden_help(1);\n"
        "\t\telse{show_hidden_help(--help_flag);help_flag++;}\n"
        "};}\n"
        "if(get_browser() == \"Opera\"){\n"
        "\twindow.onresize =  function(){\n"
        "\t\tif( help_flag == 0 )  show_hidden_help(1);\n"
        "\t\telse{show_hidden_help(--help_flag);help_flag++;}\n"
        "};}\n"
        "</script>\n"
        "<div id=\"help_space\" onclick=\"show_hidden_help(help_flag); help_flag++;\"></div>\n"
        "<div id=\"help_center\">%s</div>\n"
        "<div id=\"help_button\" onclick=\"show_hidden_help(help_flag); help_flag++;\"></div>\n"
        "<div id=\"help_show_hidden\"><a href=\"javascript:void(0)\" onclick=\"show_hidden_help(help_flag); help_flag++;\""
        ">%s</a></div>\n"
        "</div>\t\n",
        v2,
        lang,
        v6);
    }
    else
    {
      v5 = get_lang("help_center");
      v4 = get_lang("help_show_hide");
      fprintf(
        stream,
        "<div id=\"help\" style=\"display: none\">\n"
        "\t\t<iframe name=\"help_iframe\" id=\"helpframe\" src=\"/help/%s_help.html\" allowtransparency=\"true\" width=\""
        "100%%\" frameborder=\"0\" >\n"
        "\t\t</iframe>\n"
        "</div>\n"
        "\n"
        "<div id=help_switch class=\"close_help\" >\n"
        "\t <img class=\"help_switch_img\" src=\"image/help/help-bar.gif\"><script>\n"
        "var help_flag=0;\n"
        "if(isIE()){\n"
        "\tshow_hidden_help_top_button(1);\n"
        "\tvar frame_div = top.document.getElementById(\"formframe_div\");\n"
        "\tframe_div.onresize =  function(){\n"
        "\t\tif( help_flag == 0 )  show_hidden_help_top_button(1);\n"
        "\t\telse{show_hidden_help_top_button(--help_flag);help_flag++;}\n"
        "};}\n"
        "if(get_browser() == \"Opera\"){\n"
        "\twindow.onresize =  function(){\n"
        "\t\tif( help_flag == 0 )  show_hidden_help_top_button(1);\n"
        "\t\telse{show_hidden_help_top_button(--help_flag);help_flag++;}\n"
        "};}\n"
        "</script>\n"
        "<div id=\"help_space\" onclick=\"show_hidden_help_top_button(help_flag); help_flag++;\"></div>\n"
        "<div id=\"help_center\">%s</div>\n"
        "<div id=\"help_button\" onclick=\"show_hidden_help_top_button(help_flag); help_flag++;\"></div>\n"
        "<div id=\"help_show_hidden\"><a href=\"javascript:void(0)\" onclick=\"show_hidden_help_top_button(help_flag); he"
        "lp_flag++;\">%s</a></div>\n"
        "</div>\t\n",
        v2,
        v5,
        v4);
    }
  }
}
