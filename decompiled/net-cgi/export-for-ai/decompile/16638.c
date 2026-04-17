/*
 * func-name: sub_16638
 * func-address: 0x16638
 * callers: none
 * callees: 0x165d0, 0x507c4, 0x507dc, 0x50834, 0xfdf80, 0xfdfa0, 0xfe02c, 0xfe12c, 0xfe168, 0xfe188, 0xfe1e4, 0xfe1f8
 */

int __fastcall sub_16638(FILE *stream)
{
  int v2; // $v0
  int v3; // $v0
  int v4; // $v0
  FILE *v5; // $s2
  int v7; // $v0
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0
  char v11[128]; // [sp+18h] [-218h] BYREF
  char v12[128]; // [sp+98h] [-198h] BYREF
  char v13[128]; // [sp+118h] [-118h] BYREF
  char v14[10]; // [sp+198h] [-98h] BYREF
  _BYTE v15[118]; // [sp+1A2h] [-8Eh] BYREF
  char v16[20]; // [sp+218h] [-18h] BYREF

  if ( config_match("lan_dhcp", "1") )
  {
    v2 = config_get("lan_ipaddr");
    dni_strlcpy(v11, v2, 128);
    v3 = config_get("lan_netmask");
    dni_strlcpy(v12, v3, 128);
    v4 = config_get("lan_gateway");
    dni_strlcpy(v13, v4, 128);
    if ( !dni_strcmp(v11, "") )
    {
      v12[0] = 0;
      v13[0] = 0;
    }
    if ( !dni_strcmp(v11, "0.0.0.0") )
    {
      dni_strlcpy(v12, "0.0.0.0", 128);
      dni_strlcpy(v13, "0.0.0.0", 128);
    }
    v5 = (FILE *)fopen64("/tmp/resolv.conf", "r");
    dni_strlcpy(v16, "0.0.0.0", 20);
    if ( v5 )
    {
      while ( dni_fgets(v14, 128, v5) )
      {
        if ( !strncmp(v14, "nameserver", 0xAu) )
        {
          inet_dns((int)v15, (int)v16);
          break;
        }
      }
      fclose(v5);
    }
  }
  else
  {
    v7 = config_get("lan_ipaddr");
    dni_strlcpy(v11, v7, 128);
    v8 = config_get("lan_netmask");
    dni_strlcpy(v12, v8, 128);
    v9 = config_get("lan_gateway");
    dni_strlcpy(v13, v9, 128);
    v10 = config_get("lan_ether_dns1");
    dni_strlcpy(v16, v10, 20);
  }
  fprintf(stream, "var ether_get_ip=\"%s\";\n", v11);
  fprintf(stream, "var ether_get_subnet=\"%s\";\n", v12);
  fprintf(stream, "var ether_get_gateway=\"%s\";\n", v13);
  fprintf(stream, "var ether_get_dns1=\"%s\";\n", v16);
  config_set("run_test", "no");
  return _stack_chk_guard;
}
