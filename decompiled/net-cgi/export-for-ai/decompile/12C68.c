/*
 * func-name: sub_12C68
 * func-address: 0x12c68
 * callers: none
 * callees: 0xfe12c
 */

int __fastcall sub_12C68(FILE *stream)
{
  _BYTE *v2; // $s1
  char *v3; // $v0
  _BOOL4 v4; // $a2

  v2 = (_BYTE *)config_get("wps_aplockdown_forceon");
  v3 = (char *)config_get("wps_aplockdown");
  v4 = 0;
  if ( *v2 == 48 )
    v4 = *v3 == 0x31;
  return fprintf(stream, "var wps_lock_down=\"%d\";\n", v4);
}
