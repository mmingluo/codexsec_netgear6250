/*
 * func-name: sub_14F40
 * func-address: 0x14f40
 * callers: none
 * callees: 0xfe178, 0xfe1b4
 */

int __fastcall sub_14F40(FILE *stream)
{
  const char *v2; // $a0
  _BYTE v4[160]; // [sp+18h] [-A0h] BYREF

  if ( stat64("/usr/sbin/proftpd", v4) )
    v2 = "var is_ftp = 0;\n";
  else
    v2 = "var is_ftp = 1;\n";
  return fputs(v2, stream);
}
