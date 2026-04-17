/*
 * func-name: config_wlacl_set
 * func-address: 0x41fe0
 * callers: 0x422b8
 * callees: 0x3f4e8, 0x5078c, 0x507dc, 0x50808, 0x50834, 0xfdf80, 0xfe12c, 0xfe140, 0xfe14c, 0xfe168
 */

int config_wlacl_set()
{
  int v0; // $v0
  const char *v1; // $a1
  int v2; // $s0
  char *v3; // $v0
  _BYTE *v4; // $v0
  int v6; // $v0
  char v7[1200]; // [sp+1Ch] [-9B4h] BYREF
  char v8[1024]; // [sp+4CCh] [-504h] BYREF
  _BYTE v9[128]; // [sp+8CCh] [-104h] BYREF
  _BYTE v10[64]; // [sp+94Ch] [-84h] BYREF
  _BYTE v11[64]; // [sp+98Ch] [-44h] BYREF

  memset(v7, 0, sizeof(v7));
  dni_snprintf(v10, 64, "wl0.1_macmode");
  dni_snprintf(v11, 64, "wl0.1_maclist");
  v0 = config_get("wl_acl_enable");
  if ( dni_strcmp("1", v0) )
  {
    v6 = config_get("wl_acl_enable");
    if ( dni_strcmp("0", v6) )
      goto LABEL_4;
    config_set("wl_macmode", "disabled");
    v1 = "disabled";
  }
  else
  {
    config_set("wl_macmode", "allow");
    v1 = "allow";
  }
  config_set(v10, v1);
LABEL_4:
  v2 = 1;
  while ( 1 )
  {
    dni_snprintf(v9, 128, "wlaclist%d", v2);
    v4 = (_BYTE *)config_get(v9);
    if ( !*v4 )
      break;
    dni_strlcpy(v8, v4, 1024);
    ++v2;
    strtok(v8, " ");
    v3 = strtok(0, " ");
    dni_strlcat(v7, v3, 1200);
    dni_strlcat(v7, " ", 1200);
  }
  config_set("wl_maclist", v7);
  config_set(v11, v7);
  change_wps();
  return _stack_chk_guard;
}
