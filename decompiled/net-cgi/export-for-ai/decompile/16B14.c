/*
 * func-name: sub_16B14
 * func-address: 0x16b14
 * callers: none
 * callees: 0x16990, 0x22330, 0xfdfa0, 0xfe0ec, 0xfe1b0
 */

int __fastcall sub_16B14(FILE *stream)
{
  const char *v3; // $a0

  if ( enable_ap("bgn") == 1 )
    system("wlan stainfo > /tmp/wl_att_dev");
  if ( enable_ap("an") == 1 )
  {
    if ( config_match("wds_repeater_basic_a", "0") && config_match("wla_wds_endis_fun", "1") )
    {
      if ( config_match("wds_endis_ip_client_a", "1") )
        goto LABEL_4;
      v3 = "wlanconfig ath2 list sta > /tmp/wla_att_dev";
    }
    else if ( config_match("wds_repeater_basic", "0") && config_match("wds_endis_fun", "1") )
    {
      if ( config_match("wds_endis_ip_client", "1") )
        v3 = "wlanconfig ath1 list sta > /tmp/wla_att_dev";
      else
        v3 = "wlanconfig ath2 list sta > /tmp/wla_att_dev";
    }
    else
    {
      v3 = "wlanconfig ath1 list sta > /tmp/wla_att_dev";
    }
    system(v3);
  }
LABEL_4:
  print_mac_info(stream, (int)"/tmp/wla_att_dev", "wla_");
  unlink("/tmp/wla_att_dev");
  print_mac_info(stream, (int)"/tmp/wl_att_dev", "wl_");
  return unlink("/tmp/wl_att_dev");
}
