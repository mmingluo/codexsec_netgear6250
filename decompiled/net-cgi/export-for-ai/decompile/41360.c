/*
 * func-name: sub_41360
 * func-address: 0x41360
 * callers: none
 * callees: 0x10ffc, 0x24a5c, 0x24ae8, 0x50630, 0x5078c, 0x507dc, 0x50834, 0xfdf80, 0xfe008, 0xfe078, 0xfe12c, 0xfe14c, 0xfe168
 */

int __fastcall sub_41360(_DWORD *a1, int a2)
{
  int v4; // $s1
  int v5; // $v0
  int *v6; // $v0
  int v7; // $v1
  int v9; // $s0
  char *i; // $s2
  int v11; // $a2
  char s[128]; // [sp+1Ch] [-A4h] BYREF
  _BYTE v13[32]; // [sp+9Ch] [-24h] BYREF

  v4 = 1;
  config_set("pcTime", "");
  refresh_time = "3";
  while ( 1 )
  {
    dni_snprintf(v13, 32, "wireless_time_schedule%d", v4);
    if ( !*(_BYTE *)config_get(v13) )
      break;
    ++v4;
  }
  if ( v4 >= 22 )
  {
    dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "The extender can support only 21 items!");
LABEL_10:
    dword_FCC20 = 0;
  }
  else
  {
    v5 = cgi_value((int)"schedule_list", a1, a2);
    dni_strlcpy(s, v5, 128);
    if ( dni_strcmp(s, "") )
    {
      v9 = v4;
      for ( i = strtok(s, ";"); i; i = strtok(0, ";") )
      {
        if ( v9 == 22 )
          goto LABEL_20;
        if ( !access("/tmp/gui_debug", 0) )
          _nprintf("p:%s");
        dni_snprintf(v13, 32, "wireless_time_schedule%d", v9);
        if ( !is_valid_wadv_schedule(i) )
          goto LABEL_6;
        if ( is_exist_schedule((int)i, "wireless_time_schedule", 21) )
        {
          dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "You could not add a same rule twice!");
          goto LABEL_10;
        }
        ++v9;
        config_set(v13, i);
      }
      v4 = v9;
LABEL_20:
      dni_snprintf(v13, 32, "wireless_time_schedule%d", v4);
      while ( config_invmatch(v13, "", v11) )
      {
        ++v4;
        config_set(v13, "");
        dni_snprintf(v13, 32, "wireless_time_schedule%d", v4);
      }
      if ( i )
      {
        dni_snprintf(&json, 1024, "\"msg\":\"%s\"", "The extender can support only 21 items.!");
        goto LABEL_10;
      }
      v7 = 1;
      v6 = &post_status;
    }
    else
    {
LABEL_6:
      v6 = (int *)&http_code;
      v7 = 400;
    }
    *v6 = v7;
  }
  return _stack_chk_guard;
}
