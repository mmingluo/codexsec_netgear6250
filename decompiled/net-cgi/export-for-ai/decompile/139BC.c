/*
 * func-name: sub_139BC
 * func-address: 0x139bc
 * callers: none
 * callees: 0x508b0, 0x51278, 0xfdfa0, 0xfe1b4
 */

int __fastcall sub_139BC(FILE *stream)
{
  int v2; // $s1
  int result; // $v0

  v2 = cat_file("/tmp/firmware_region");
  if ( (!dni_strcasecmp(v2, "") || !dni_strcasecmp(v2, "ww")) && config_match("GUI_Region", "Russian")
    || (result = dni_strcasecmp(v2, "ru")) != 0 )
  {
    fputs("var welcome_wan_type;\n", stream);
    fputs(
      "var static_ip=\"\";\n"
      "var static_subnet=\"\";\n"
      "var static_gateway=\"\";\n"
      "var static_dns1=\"\";\n"
      "var static_dns2=\"\";\n",
      stream);
    fputs("var account_name=host_name;\nvar domain_name=\"\";\nvar wan_assign=\"0\";\n", stream);
    fputs(
      "var pppoe_username=\"\";\n"
      "var pppoe_password=\"\";\n"
      "var pppoe_server=\"\";\n"
      "var pppoe_idle=5;\n"
      "var pppoe_wan_assign=\"0\";\n"
      "var pppoe_static_ip=\"\";\n"
      "var pppoe_dns_assign=\"0\";\n"
      "var pppoe_dns1=\"\";\n"
      "var pppoe_dns2=\"\";\n"
      "var pppoe_eth_ip=\"\";\n"
      "var pppoe_eth_netmask=\"\";\n"
      "var pppoe_eth_gateway=\"\";\n"
      "var pppoe_dual_assign=\"0\";\n"
      "var dual_access=\"\";\n",
      stream);
    fputs(
      "var pptp_username=\"\";\n"
      "var pptp_password=\"\";\n"
      "var pptp_idle_time=5;\n"
      "var pptp_local_ipaddr=\"\";\n"
      "var pptp_local_netmask=\"\";\n"
      "var pptp_local_gateway=\"\";\n"
      "var pptp_dns_assign=\"0\";\n"
      "var pptp_dns1=\"\";\n"
      "var pptp_dns2=\"\";\n"
      "var pptp_server_ipaddr=\"\";\n"
      "var pptp_connect_id=\"\";\n"
      "var pptp_wan_assign=0;\n"
      "var pptp_server_FQDN=0;\n",
      stream);
    fputs(
      "var l2tp_username=\"\";\n"
      "var l2tp_password=\"\";\n"
      "var l2tp_idle_time=5;\n"
      "var l2tp_local_ipaddr=\"\";\n"
      "var l2tp_local_netmask=\"\";\n"
      "var l2tp_local_gateway=\"\";\n"
      "var l2tp_dns_assign=\"0\";\n"
      "var l2tp_dns1=\"\";\n"
      "var l2tp_dns2=\"\";\n"
      "var l2tp_server_ipaddr=\"\";\n"
      "var l2tp_connect_id=\"\";\n"
      "var l2tp_wan_assign=0;\n"
      "var l2tp_server_FQDN=0;\n",
      stream);
    return fputs(
             "var conflict_wanlan=\"0\";\n"
             "var isp_type=\"0\";\n"
             "var mac_spoof=\"0\";\n"
             "var Spoofmac=\"\";\n"
             "var STATIC_DNS=\"0\";\n"
             "var RU_manual_flag=\"0\";\n"
             "var manual_ppp_type=\"0\";\n"
             "var need_auth=\"\";\n"
             "var vpn_server=\"\";\n"
             "var connection_id=\"\";\n",
             stream);
  }
  return result;
}
