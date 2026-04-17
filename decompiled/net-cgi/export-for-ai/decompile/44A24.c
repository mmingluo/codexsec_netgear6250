/*
 * func-name: sub_44A24
 * func-address: 0x44a24
 * callers: none
 * callees: 0x10a9c, 0x1caa4, 0x1cf50, 0x1db2c, 0x1f124, 0x1f380, 0x21b0c, 0x43610, 0x5078c, 0x507dc, 0x50834, 0x511bc, 0x51278, 0xfdf80, 0xfe12c, 0xfe168
 */

int sub_44A24()
{
  int v0; // $v0
  int v1; // $v0
  int v3; // $v0
  unsigned int v4; // $s2
  int v5; // $v0
  int v6; // $v0
  char *v7; // $a0
  const char *lang; // $v0
  _BYTE v9[32]; // [sp+1Ch] [-8Ch] BYREF
  char v10[32]; // [sp+3Ch] [-6Ch] BYREF
  char v11[32]; // [sp+5Ch] [-4Ch] BYREF
  char v12[8]; // [sp+7Ch] [-2Ch] BYREF
  int v13; // [sp+84h] [-24h]
  int v14; // [sp+88h] [-20h]
  int v15; // [sp+8Ch] [-1Ch]
  int v16; // [sp+90h] [-18h]
  int v17; // [sp+94h] [-14h]
  int v18; // [sp+98h] [-10h]
  _BYTE v19[8]; // [sp+9Ch] [-Ch] BYREF

  strcpy(v12, "English");
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v0 = config_get("New_Language");
  dni_strlcpy(v9, v0, 32);
  v1 = config_get("lang_in_flash");
  dni_strlcpy(v19, v1, 8);
  if ( v9[0] )
  {
    if ( v19[0] )
    {
      sub_43610((int)v9);
      new_lang_tbl = 1;
      writew("/tmp/lang_status", 0);
      v3 = config_get("GUI_Region");
      dni_strlcpy(v12, v3, 32);
      config_set("GUI_Region2", v12);
      dni_strlcpy(new_region, v9, 32);
      config_set("GUI_Region", v9);
      if ( dni_strcmp(v19, "2") )
      {
        language_control_file(1);
        v4 = readw((int)"/tmp/lang_status") - 1;
        if ( !dni_strcmp(v19, "1") )
        {
          reload_language_table();
          get_cur_lang_ver((int)v10, (int)v9);
          v6 = cat_file("/tmp/lang_version");
          dni_strlcpy(v11, v6, 32);
        }
        if ( v4 < 2 || dni_strcmp(v19, "0") && (!cmp_version(v10, v11) || dni_strcmp(v19, "1")) )
        {
          if ( !dni_strcmp(v19, "1") )
            writew("/tmp/lang_status", 0);
        }
        else if ( !download_language() )
        {
          writew("/tmp/lang_status", 0);
          reload_language_table();
        }
        v5 = readw((int)"/tmp/lang_status");
        if ( (unsigned int)(v5 - 1) < 2 )
        {
          if ( v5 == 1 )
            v7 = "auto_upg_nowan_head";
          else
            v7 = "ml_failDownload";
          lang = get_lang(v7);
          dni_snprintf(&json, 1024, "\"msg\":\"%s\"", lang);
        }
        else
        {
          post_status = 1;
        }
      }
    }
  }
  return _stack_chk_guard;
}
