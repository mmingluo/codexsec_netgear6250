/*
 * func-name: config_ether
 * func-address: 0x4012c
 * callers: 0x41ac8
 * callees: 0x10ffc, 0x254c0, 0x50834, 0xfdfa0
 */

int **__fastcall config_ether(_DWORD *a1, int a2)
{
  char *v4; // $s0
  int **result; // $v0
  int v6; // $v1
  _BOOL4 v7; // $s0
  int v8; // $v0
  int v9[44]; // [sp+1Ch] [-E0h] BYREF
  _BOOL4 v10; // [sp+CCh] [-30h]
  const char *v11; // [sp+D0h] [-2Ch]
  const char *v12; // [sp+D4h] [-28h]
  bool (__fastcall *v13)(char *); // [sp+D8h] [-24h]
  int (__fastcall *v14)(int, int); // [sp+DCh] [-20h]
  _BOOL4 v15; // [sp+E0h] [-1Ch]
  int v16; // [sp+E4h] [-18h]
  int v17; // [sp+E8h] [-14h]
  int v18; // [sp+ECh] [-10h]
  int v19; // [sp+F0h] [-Ch]
  int v20; // [sp+F4h] [-8h]

  v4 = (char *)cgi_value((int)"ip_assign", a1, a2);
  result = (int **)cgi_value((int)"changeIPFlag", a1, a2);
  if ( v4 && result )
  {
    v6 = *v4;
    if ( (v6 == 49 || v6 == 48 && *(_BYTE *)result == 48) && config_match("lan_dhcp", v4) )
    {
      dword_FCBDC = 0;
    }
    else
    {
      dword_FCBDC = 1;
      refresh_time = "15";
    }
    v7 = dni_strcmp(v4, "0") == 0;
    v8 = cgi_value((int)"etherDHCPAssign", a1, a2);
    v9[4] = 1;
    v9[9] = 1;
    v9[5] = (int)"ip_assign";
    v9[6] = (int)"lan_dhcp";
    v9[20] = (int)"etherSubnet";
    v9[10] = (int)"runTestFlag";
    v9[0] = (int)"devName";
    v9[21] = (int)"lan_netmask";
    v9[11] = (int)"run_test";
    v9[22] = (int)is_valid_mask;
    v9[12] = (int)is_valid_run_test;
    v9[1] = (int)"netbiosname";
    v9[25] = (int)"etherGateway";
    v9[15] = (int)"etherIPAddr";
    v9[2] = (int)is_valid_devName;
    v9[7] = (int)is_valid_0_1;
    v9[26] = (int)"lan_gateway";
    v9[16] = (int)"lan_ipaddr";
    v9[14] = v7;
    v9[3] = (int)set_elem;
    v9[30] = (int)"etherDNSAddr1";
    v9[8] = (int)set_elem;
    v9[13] = (int)set_elem;
    v9[17] = (int)is_valid_ipv4;
    v9[18] = (int)set_elem;
    v9[23] = (int)set_elem;
    v9[27] = (int)is_valid_ipv4;
    v9[28] = (int)set_elem;
    v9[31] = (int)"lan_ether_dns1";
    v9[19] = v7;
    v9[24] = v7;
    v9[29] = v7;
    v9[32] = (int)is_valid_ipv4;
    v9[39] = 1;
    v9[42] = (int)is_valid_ipv4;
    v13 = is_valid_ipv4;
    v9[40] = (int)"etherDHCPStart";
    v9[37] = (int)is_valid_0_1;
    v9[33] = (int)set_elem;
    v9[34] = v7;
    v9[35] = (int)"etherDHCPAssign";
    v9[41] = (int)"dhcp_start";
    v9[36] = (int)"enable_dhcpd";
    v9[38] = (int)set_elem;
    v9[43] = (int)set_elem;
    v10 = dni_strcmp(v8, "1") == 0;
    v11 = "etherDHCPEnd";
    v14 = set_elem;
    v15 = v10;
    v16 = 0;
    v17 = 0;
    v12 = "dhcp_end";
    v18 = 0;
    v19 = 0;
    v20 = 0;
    result = (int **)config_set_cgi(v9, a1, a2);
    if ( !result )
    {
      result = &http_code;
      http_code = (_DWORD *)&stru_190;
    }
  }
  return result;
}
