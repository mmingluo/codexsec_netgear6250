/*
 * func-name: available_channels
 * func-address: 0x2ec28
 * callers: 0x2eef8, 0x2f010
 * callees: 0x50630, 0x5078c, 0x507dc, 0x50834, 0x508dc, 0xfe12c, 0xfe168
 */

char *__fastcall available_channels(int a1)
{
  int v2; // $v0
  _BOOL4 v3; // $s4
  int v4; // $s2
  _UNKNOWN **v5; // $s1
  const char *v6; // $s3
  int v7; // $v0
  char *v8; // $s0
  char *v9; // $s0
  void *v10; // $a0
  int v12; // $v0
  _BYTE v13[512]; // [sp+18h] [-288h] BYREF
  char v14[4]; // [sp+218h] [-88h] BYREF
  char v15[128]; // [sp+21Ch] [-84h] BYREF

  v2 = config_get("wl_country");
  dni_strlcpy(v14, v2, 3);
  if ( dni_strcmp(a1, "2.4G") )
  {
    dni_snprintf(v13, 512, ",%s,", "2,3,4,10,11");
    dni_snprintf(v15, 128, ",%s,", v14);
    v7 = dni_strstr(v13, v15);
    v3 = v7 != 0;
    v5 = &CH_DFS_5G;
    if ( !v7 )
      v5 = &CH_5G;
    _nprintf("region_code=%s\n");
    v8 = (char *)config_get("wla_simple_mode");
    if ( v14[0] != 48 )
    {
      if ( dni_strcmp(v14, "16") )
      {
        v12 = *v8;
        if ( (unsigned __int8)(v12 - 49) >= 2u && v12 != 55 )
        {
          v4 = 5;
          if ( v12 == 57 )
          {
            v6 = "HT80";
            goto LABEL_10;
          }
          goto LABEL_3;
        }
      }
    }
    v4 = 5;
LABEL_9:
    v6 = "HT20";
    goto LABEL_10;
  }
  v3 = 0;
  v4 = 2;
  v5 = &CH_24_G;
  if ( (unsigned __int8)(*(_BYTE *)config_get("wl_simple_mode") - 49) < 2u )
    goto LABEL_9;
LABEL_3:
  v6 = "HT40";
LABEL_10:
  v9 = 0;
  while ( *v5 )
  {
    if ( dni_strcmp(*v5, v14) )
      goto LABEL_17;
    v10 = v5[1];
    if ( v10 )
    {
      if ( dni_strcmp(v10, v6) )
        goto LABEL_17;
    }
    v9 = (char *)v5[2];
    if ( v3 && dni_strcmp(v5[2], "") )
      v9 += 5;
    if ( v4 != 5 )
    {
LABEL_17:
      v5 += 3;
    }
    else
    {
      v5 += 3;
      if ( dni_strstr(v9, "Auto,") )
        v9 += 5;
    }
  }
  if ( !v9 )
    return "";
  return v9;
}
