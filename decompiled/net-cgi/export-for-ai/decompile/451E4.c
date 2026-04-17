/*
 * func-name: sub_451E4
 * func-address: 0x451e4
 * callers: none
 * callees: 0x45160, 0xfe188
 */

int __fastcall sub_451E4(FILE *stream)
{
  const char *v2; // $v0
  const char *v3; // $v0
  const char *v4; // $v0
  const char *v5; // $v0
  const char *v6; // $v0
  const char *v7; // $v0

  v2 = mode_string(mode_1);
  fprintf(stream, "var wlan_mode_1=\"%s\";\n", v2);
  v3 = mode_string(mode_2);
  fprintf(stream, "var wlan_mode_2=\"%s\";\n", v3);
  v4 = mode_string(mode_3);
  fprintf(stream, "var wlan_mode_3=\"%s\";\n", v4);
  v5 = mode_string(an_mode_1);
  fprintf(stream, "var an_wlan_mode_1=\"%s\";\n", v5);
  v6 = mode_string(an_mode_2);
  fprintf(stream, "var an_wlan_mode_2=\"%s\";\n", v6);
  v7 = mode_string(an_mode_3);
  return fprintf(stream, "var an_wlan_mode_3=\"%s\";\n", v7);
}
