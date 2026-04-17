/*
 * func-name: sub_4E3D8
 * func-address: 0x4e3d8
 * callers: none
 * callees: 0x10ffc, 0x25950, 0x5078c, 0x50834, 0xfdf80
 */

int __fastcall sub_4E3D8(_DWORD *a1, int a2)
{
  int v2; // $s0

  v2 = cgi_value((int)"seamless_band", a1, a2);
  if ( is_valid_0_1(v2) )
  {
    post_status = 1;
    config_set("support_vie", v2);
    if ( !dni_strcmp(v2, "0") )
      config_set("mdns_joined", "1");
  }
  else
  {
    post_status = 0;
    http_code = (_DWORD *)&stru_190;
    dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "Client Input: Parameters error, please try again!");
  }
  return set_config_timestamp();
}
