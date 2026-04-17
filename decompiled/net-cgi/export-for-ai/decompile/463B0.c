/*
 * func-name: sub_463B0
 * func-address: 0x463b0
 * callers: none
 * callees: 0x49400, 0x507c4, 0xfe02c, 0xfe14c, 0xfe168, 0xfe188, 0xfe1f8
 */

int __fastcall sub_463B0(FILE *stream)
{
  int v2; // $s0
  FILE *v3; // $s2
  char *v4; // $s4
  char *v5; // $v0
  char *v6; // $s3
  const char *v7; // $v0
  int v8; // $a2
  char s[128]; // [sp+24h] [-84h] BYREF

  v2 = 0;
  v3 = (FILE *)fopen64("/tmp/mdns_result", "r");
  if ( v3 )
  {
    while ( dni_fgets(s, 128, v3) )
    {
      v4 = strtok(s, " ");
      v6 = strtok(0, " ");
      v5 = strtok(0, " ");
      v7 = (const char *)sed_ssid_items_js(v5);
      v8 = v2++;
      fprintf(stream, "var extender_device%d='%s*%s*%s';\n", v8, v4, v6, v7);
    }
    fclose(v3);
  }
  fprintf(stream, "var extender_device_num=%d;\n", v2);
  return _stack_chk_guard;
}
