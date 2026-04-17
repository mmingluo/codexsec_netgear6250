/*
 * func-name: sub_470D0
 * func-address: 0x470d0
 * callers: none
 * callees: 0x10a9c, 0x21b0c, 0xfe178, 0xfe188
 */

int __fastcall sub_470D0(FILE *stream)
{
  int v2; // $v0
  char *v3; // $a0
  int v4; // $s0
  _BYTE v6[164]; // [sp+18h] [-A4h] BYREF

  v2 = readw((int)"/tmp/auto_image");
  if ( v2 < 10000 )
  {
    v4 = 2;
    if ( (unsigned int)(v2 - 1000) < 0x3E8 && stat64("/tmp/have_checked_md5", v6) )
      v4 = 1;
  }
  else
  {
    if ( v2 == 10008 )
      v3 = "upg_md5_check_error";
    else
      v3 = "upg_download_error";
    off_80174 = get_lang(v3);
    v4 = 0;
  }
  return fprintf(stream, "%d", v4);
}
