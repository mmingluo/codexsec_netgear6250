/*
 * func-name: sub_14E94
 * func-address: 0x14e94
 * callers: none
 * callees: 0xfe178, 0xfe1b4
 */

int __fastcall sub_14E94(FILE *stream)
{
  const char *v2; // $a0
  const char *v3; // $a0
  _BYTE v5[160]; // [sp+18h] [-A0h] BYREF

  if ( stat64("/tmp/have_new_img", v5) )
    v2 = "var updateFirmware = 0;\n";
  else
    v2 = "var updateFirmware = 1;\n";
  fputs(v2, stream);
  if ( stat64("/tmp/have_new_language", v5) )
    v3 = "var updateLanguage = 0;\n";
  else
    v3 = "var updateLanguage = 1;\n";
  return fputs(v3, stream);
}
