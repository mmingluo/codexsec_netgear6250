/*
 * func-name: sub_22104
 * func-address: 0x22104
 * callers: none
 * callees: 0xfe12c
 */

const char *sub_22104()
{
  int v1; // $v0

  if ( *(_BYTE *)config_get("internet_type") != 48 )
    return "wan_dhcp_mtu";
  v1 = *(char *)config_get("internet_ppp_type");
  if ( v1 == 49 )
    return "wan_pptp_mtu";
  if ( v1 < 50 )
  {
    if ( v1 == 48 )
      return "wan_pppoe_mtu";
    return "wan_dhcp_mtu";
  }
  if ( v1 == 51 )
    return "wan_mulppp_mtu";
  if ( v1 != 52 )
    return "wan_dhcp_mtu";
  return "wan_l2tp_mtu";
}
