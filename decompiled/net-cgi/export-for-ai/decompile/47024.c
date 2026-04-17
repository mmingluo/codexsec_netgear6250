/*
 * func-name: sub_47024
 * func-address: 0x47024
 * callers: none
 * callees: 0x10a9c, 0x25b50
 */

int __fastcall sub_47024(FILE *a1)
{
  _BYTE *lang; // $v0
  int v3; // $a0

  if ( Internet_Valid() )
  {
    lang = get_lang("no_new_version2");
    v3 = 49;
  }
  else
  {
    lang = get_lang("auto_upg_nowan2");
    v3 = 48;
  }
  off_80170 = lang;
  return fputc(v3, a1);
}
