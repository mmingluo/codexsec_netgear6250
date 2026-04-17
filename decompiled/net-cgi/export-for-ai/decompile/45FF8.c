/*
 * func-name: sub_45FF8
 * func-address: 0x45ff8
 * callers: none
 * callees: 0x10a9c, 0x491c0, 0x507dc, 0x50834, 0xfe12c, 0xfe188, 0xfe1b4
 */

int __fastcall sub_45FF8(FILE *stream)
{
  int v2; // $v0
  const char *v3; // $a0
  int v4; // $v0
  const char *v5; // $v0
  const char *lang; // $v0
  _BYTE v8[4]; // [sp+1Ch] [-4h] BYREF

  v2 = config_get("wl_sectype");
  dni_strlcpy(v8, v2, 4);
  if ( dni_strcmp(v8, "2") )
  {
    if ( dni_strcmp(v8, "3") && dni_strcmp(v8, "4") && dni_strcmp(v8, "5") && dni_strcmp(v8, "6") && dni_strcmp(v8, "7") )
    {
      lang = get_lang("sec_off");
      return fputs(lang, stream);
    }
    v3 = "wl0.1_wpa_psk";
  }
  else
  {
    v3 = "wl0.1_key1";
  }
  v4 = config_get(v3);
  v5 = (const char *)sed_ssid_items(v4);
  return fprintf(stream, "%s", v5);
}
