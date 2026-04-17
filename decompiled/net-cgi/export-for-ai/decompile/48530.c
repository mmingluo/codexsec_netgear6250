/*
 * func-name: sub_48530
 * func-address: 0x48530
 * callers: none
 * callees: 0xfe12c
 */

int __fastcall sub_48530(FILE *stream)
{
  int v2; // $v0
  const char *v4; // $a0

  if ( *(_BYTE *)config_get("internet_type") == 49 )
  {
    if ( *(_BYTE *)config_get("wan_ether_wan_assign") == 48 )
      v4 = "DHCP";
    else
      v4 = "Static IP";
  }
  else
  {
    v2 = *(char *)config_get("internet_ppp_type");
    switch ( v2 )
    {
      case '0':
        v4 = "PPPoE";
        break;
      case '1':
        v4 = "PPTP";
        break;
      case '4':
        v4 = "L2TP";
        break;
      default:
        v4 = "BPA";
        break;
    }
  }
  return fputs(v4, stream);
}
