/*
 * func-name: sub_46C10
 * func-address: 0x46c10
 * callers: none
 * callees: 0x10a9c, 0x21b0c, 0xfe1b4
 */

int __fastcall sub_46C10(FILE *stream)
{
  int v2; // $v0
  char *v4; // $a0
  const char *lang; // $v0

  v2 = readw((int)"/tmp/uhttp-fin");
  if ( v2 == 10006 || v2 == 10000 )
  {
    v4 = "download_confile_fail";
    goto LABEL_8;
  }
  if ( v2 == 10007 || v2 == 10005 || v2 == 10004 )
  {
    v4 = "incorrect_firmware";
LABEL_8:
    lang = get_lang(v4);
    fputs(lang, stream);
  }
  return unlink("/tmp/uhttp-fin");
}
