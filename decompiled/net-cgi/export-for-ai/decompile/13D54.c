/*
 * func-name: sub_13D54
 * func-address: 0x13d54
 * callers: none
 * callees: 0x214f0, 0xfe188, 0xfe1b4
 */

int __fastcall sub_13D54(FILE *a1)
{
  int v2; // $v0

  fprintf(a1, "var host_name=\"%s\";\n", host_name);
  fprintf(a1, "var multi_lang_router_flag=%d;\n", 0);
  fprintf(a1, "var wps_protect_pin_flag=%d;\n", 1);
  fputs("var new_multiple_lang=1;\n", a1);
  fputs("var have_smart_mesh=0;\n", a1);
  v2 = has_func("ENV_AP_MODE");
  fprintf(a1, "var have_ap_wizard=%d\n", v2);
  return fprintf(a1, "var wps_pin_support=%d;\n", 0);
}
