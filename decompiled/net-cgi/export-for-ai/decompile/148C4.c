/*
 * func-name: sub_148C4
 * func-address: 0x148c4
 * callers: none
 * callees: 0x49814, 0x5078c, 0x507dc, 0x50834, 0xfe12c, 0xfe140, 0xfe168, 0xfe1b4
 */

int __fastcall sub_148C4(FILE *stream, const char **a2)
{
  _BYTE *v2; // $s1
  const char *v4; // $s0
  int v5; // $v0
  const char *v6; // $v0
  _BYTE v8[4]; // [sp+18h] [-28h] BYREF
  _BYTE s[32]; // [sp+1Ch] [-24h] BYREF

  v4 = *a2;
  if ( !*a2 )
    v4 = "wl_";
  dni_snprintf(s, 32, "%ssectype", v4);
  v5 = config_get(s);
  dni_strlcpy(v8, v5, 4);
  memset(s, 0, sizeof(s));
  if ( dni_strcmp(v8, "3") )
  {
    if ( dni_strcmp(v8, "6") )
    {
      dni_strcmp(v8, "1");
      dni_snprintf(s, 32, "%swpas_psk", v4);
    }
    else
    {
      dni_snprintf(s, 32, "%swpa2_psk", v4);
    }
  }
  else
  {
    dni_snprintf(s, 32, "%swpa1_psk", v4);
  }
  if ( s[0] )
    v2 = (_BYTE *)config_get(s);
  if ( *v2 )
  {
    v6 = (const char *)sed_passphrase_items_js(v2);
    fputs(v6, stream);
  }
  return _stack_chk_guard;
}
