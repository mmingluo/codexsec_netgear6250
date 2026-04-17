/*
 * func-name: sub_2FC88
 * func-address: 0x2fc88
 * callers: none
 * callees: 0x286cc, 0x50834
 */

int __fastcall sub_2FC88(int a1, int a2, _DWORD *a3)
{
  int NameValue; // $v0
  int v4; // $s0
  int v5; // $v0
  const char *v6; // $v0
  int v7; // $v0
  const char *v8; // $v0
  int ssid_show_in_value; // $v0
  _BYTE v11[148]; // [sp+438h] [-98h] BYREF

  NameValue = GetNameValue((int)"NewRadio", a3);
  v4 = NameValue;
  if ( !NameValue )
    goto LABEL_4;
  if ( !dni_strcmp(NameValue, "2.4G") )
  {
    v5 = config_get("endis_wl_radio");
    dni_strdup(v5);
    v6 = (const char *)cat_file("/tmp/link_status");
    if ( strncasecmp(v6, "1", 1u) )
      JUMPOUT(0x2FE6C);
    JUMPOUT(0x300B8);
  }
  if ( dni_strcmp(v4, "5G") )
  {
LABEL_4:
    v11[128] = 0;
    JUMPOUT(0x2FD5C);
  }
  v7 = config_get("endis_wla_radio");
  dni_strdup(v7);
  v8 = (const char *)cat_file("/tmp/link_status_5g");
  strncasecmp(v8, "1", 1u);
  ssid_show_in_value = get_ssid_show_in_value("wla_ssid");
  return sub_30000(v11, 128, 393216, ssid_show_in_value);
}
