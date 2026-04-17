/*
 * func-name: sub_13B84
 * func-address: 0x13b84
 * callers: none
 * callees: 0x28270, 0x28428, 0x507dc, 0x508b0, 0x51278, 0xfdfa0, 0xfe0ec, 0xfe168, 0xfe188, 0xfe1b4
 */

int __fastcall sub_13B84(FILE *stream)
{
  int v1; // $s2
  int v3; // $v0
  int v4; // $s0
  _BYTE v6[8]; // [sp+1Ch] [-Ch] BYREF

  v1 = 0;
  v3 = cat_file("/tmp/firmware_region");
  dni_strlcpy(v6, v3, 8);
  system("/sbin/get_channel wifi1 ign_hwmode");
  if ( config_match("wds_repeater_basic_a", "0") )
    v1 = config_match("wla_wds_endis_fun", "1") != 0;
  v4 = wl_freq_info("wla_");
  if ( v1 && check_dfs() == v1 )
  {
    if ( dni_strcasecmp(v6, "na") )
    {
      if ( !dni_strcasecmp(v6, "ww") )
        v4 = 44;
    }
    else
    {
      v4 = 153;
    }
  }
  fprintf(stream, "var wla_get_channel=\"%d\";\n", v4);
  fputs("var ac_router_flag=1;\n", stream);
  fputs("var dfs_radar_detect_flag=1;\n", stream);
  fputs("var support_ht160_flag=0;\n", stream);
  return _stack_chk_guard;
}
