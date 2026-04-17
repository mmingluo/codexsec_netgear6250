/*
 * func-name: sub_16FF4
 * func-address: 0x16ff4
 * callers: none
 * callees: 0x10a9c, 0x1387c, 0x1391c, 0x16eb8, 0x471c8, 0x50630, 0x5078c, 0x507dc, 0x50834, 0x50860, 0x508dc, 0x51278, 0xfdfa0, 0xfe12c, 0xfe168, 0xfe180, 0xfe188
 */

int __fastcall sub_16FF4(FILE *stream, _DWORD *a2)
{
  const char *v4; // $v0
  int cur_time; // $v0
  int v6; // $s0
  _BYTE *v7; // $s1
  int v8; // $v0
  _BYTE *v9; // $v1
  int v10; // $s0
  _BYTE *v11; // $a0
  _BYTE *v12; // $a1
  int v13; // $a2
  _BYTE *v14; // $v0
  _BYTE *lang; // $s0
  int v17; // $v0
  _BYTE *v18; // $v0
  _BYTE *v19; // $s0
  _DWORD dest[12]; // [sp+28h] [-168h] BYREF
  _DWORD v21[7]; // [sp+58h] [-138h] BYREF
  _BYTE v22[8]; // [sp+74h] [-11Ch] BYREF
  _BYTE v23[4]; // [sp+7Ch] [-114h] BYREF
  _BYTE v24[128]; // [sp+80h] [-110h] BYREF
  _BYTE v25[32]; // [sp+100h] [-90h] BYREF
  _BYTE v26[32]; // [sp+120h] [-70h] BYREF
  _BYTE v27[32]; // [sp+140h] [-50h] BYREF
  _BYTE v28[32]; // [sp+160h] [-30h] BYREF
  _BYTE var10[20]; // [sp+180h] [-10h] BYREF

  memcpy(dest, off_7D97C, sizeof(dest));
  memcpy(v21, off_7D9AC, sizeof(v21));
  v4 = (const char *)cat_file("/tmp/firmware_region");
  dni_snprintf(v26, 32, "%s", v4);
  if ( *a2 )
  {
    if ( !dni_strcmp(*a2, "password_recovered_timestamp") && !config_match("password_recovered_timestamp", "") )
      handle_recovry_timezone();
    cur_time = config_get(*a2);
  }
  else
  {
    cur_time = get_cur_time();
  }
  dni_strlcpy(v24, cur_time, 128);
  if ( dni_strcmp(v24, "") )
  {
    v6 = 0;
    v7 = v24;
    while ( 1 )
    {
      v8 = (char)*v7;
      v9 = &var10[v6 + 16];
      if ( !*v7 )
      {
        *(v9 - 144) = 0;
        if ( dni_strstr(v25, ":") )
          dni_strlcpy(var10, v25, 9);
        _nprintf("week:%s, month:%s, year:%s, day: %s, time:%s");
        if ( config_match("GUI_Region", "Korean")
          || config_match("GUI_Region", "Japanese")
          || config_match("GUI_Region", "Chinese")
          || config_match("GUI_Region", "English")
          || !dni_strcmp(v26, "NA")
          || !dni_strcmp(v26, "KO")
          || !dni_strcmp(v26, "JP")
          || !dni_strcmp(v26, "PR") )
        {
          lang = get_lang(v28);
          v14 = get_lang(v27);
          fprintf(stream, "%s, %s %s, %s %s", lang, v14, v23, v22, var10);
        }
        else
        {
          v19 = get_lang(v28);
          v18 = get_lang(v27);
          fprintf(stream, "%s, %s.%s, %s %s", v19, v23, v18, v22, var10);
        }
        return _stack_chk_guard;
      }
      if ( v8 != 44 )
      {
        ++v6;
        if ( v8 != 32 )
        {
          *(v9 - 144) = v8;
          goto LABEL_10;
        }
      }
      *(v9 - 144) = 0;
      v10 = sub_1387C((int)v25);
      if ( v10 != -1 )
        break;
      v17 = sub_1391C((int)v25);
      if ( v17 != -1 )
      {
        v11 = v28;
        v12 = (_BYTE *)v21[v17];
        goto LABEL_13;
      }
      if ( dni_strlen(v25) == 2 )
      {
        v11 = v23;
        v12 = v25;
        v13 = 4;
LABEL_14:
        v6 = 0;
        ++v7;
        dni_strlcpy(v11, v12, v13);
      }
      else
      {
        v6 = 0;
        if ( dni_strlen(v25) == 4 )
        {
          ++v7;
          dni_strlcpy(v22, v25, 5);
        }
        else
        {
LABEL_10:
          ++v7;
        }
      }
    }
    v11 = v27;
    v12 = (_BYTE *)dest[v10];
LABEL_13:
    v13 = 32;
    goto LABEL_14;
  }
  return _stack_chk_guard;
}
