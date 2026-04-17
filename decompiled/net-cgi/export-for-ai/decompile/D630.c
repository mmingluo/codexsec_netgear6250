/*
 * func-name: sub_D630
 * func-address: 0xd630
 * callers: none
 * callees: 0xce98, 0x1f2f4, 0x50630, 0x507dc, 0x51278, 0xfdf80, 0xfe0d4, 0xfe12c, 0xfe168, 0xfe1b0
 */

int __fastcall sub_D630(int a1, FILE *a2, int a3)
{
  int v6; // $v0
  _BYTE *v7; // $s0
  char v8[8]; // [sp+1Ch] [-14h] BYREF
  int v9; // [sp+24h] [-Ch]
  __int16 v10; // [sp+28h] [-8h]
  char v11; // [sp+2Ah] [-6h]

  strcpy(v8, "English");
  v9 = 0;
  v10 = 0;
  v11 = 0;
  unlink("/tmp/netgear-language-table");
  if ( get_postfile("/tmp/netgear-language-table", a2, a3) )
  {
    _nprintf("FILE: %s is send failed!\n");
  }
  else
  {
    _nprintf("FILE: %s is send successfully!\n");
    if ( change_language_table_format() )
    {
      v6 = config_get("GUI_Region");
      dni_strlcpy(v8, v6, 15);
      config_set("GUI_Region2", v8);
      v7 = (_BYTE *)cat_file("/tmp/multi_lang/language_region");
      if ( *v7 )
      {
        dni_strlcpy(&new_region, v7, 32);
        config_set("GUI_Region", v7);
        config_set("Language_Selection", &new_region);
        config_commit();
      }
    }
  }
  return _stack_chk_guard;
}
