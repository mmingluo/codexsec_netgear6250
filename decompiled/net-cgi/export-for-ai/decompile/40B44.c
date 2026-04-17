/*
 * func-name: set_ntp_server
 * func-address: 0x40b44
 * callers: 0x41224
 * callees: 0x10ffc, 0x24bf4, 0x507dc, 0x50808, 0x50860, 0x508b0, 0x50934, 0xfdf80, 0xfe140, 0xfe168
 */

int __fastcall set_ntp_server(_DWORD *a1, int a2)
{
  int v4; // $s0
  _BYTE *v5; // $s5
  int v6; // $s4
  int v7; // $v0
  int v9; // $s1
  const char *v10; // $a1
  const char *v11; // $a1
  _BYTE s[128]; // [sp+1Ch] [-188h] BYREF
  _BYTE v13[128]; // [sp+9Ch] [-108h] BYREF
  _BYTE v14[128]; // [sp+11Ch] [-88h] BYREF

  memset(s, 0, sizeof(s));
  memset(v13, 0, sizeof(v13));
  v4 = cgi_value((int)"time_zone", a1, a2);
  v5 = (_BYTE *)cgi_value((int)"ntpadjust", a1, a2);
  v6 = cgi_value((int)"hidden_select", a1, a2);
  v7 = cgi_value((int)"hidden_ntpserver", a1, a2);
  dni_strlcpy(v14, v7, 128);
  if ( !is_valid_timezone_static((int)v14) || !is_valid_timezone_static(v4) )
  {
    http_code = (_DWORD *)&stru_190;
    return _stack_chk_guard;
  }
  v9 = -1;
  if ( v6 )
    v9 = dni_atoi(v6);
  if ( !dni_strcasecmp(v4, "GMT+1")
    || !dni_strcasecmp(v4, "GMT+2")
    || !dni_strcasecmp(v4, "GMT+3")
    || !dni_strcasecmp(v4, "GMT+3:30") )
  {
    dni_strlcpy(s, "time-h.netgear.com", 128);
    v10 = "time-a.netgear.com";
LABEL_9:
    dni_strlcpy(v13, v10, 128);
    goto LABEL_10;
  }
  if ( !dni_strcasecmp(v4, "GMT+4") || !dni_strcasecmp(v4, "GMT+5") || !dni_strcasecmp(v4, "GMT+6") )
  {
    dni_strlcpy(s, "time-a.netgear.com", 128);
    v10 = "time-b.netgear.com";
    goto LABEL_9;
  }
  if ( !dni_strcasecmp(v4, "GMT+10") || !dni_strcasecmp(v4, "GMT+11") || !dni_strcasecmp(v4, "GMT+12") )
  {
    dni_strlcpy(s, "time-c.netgear.com", 128);
    v10 = "time-d.netgear.com";
    goto LABEL_9;
  }
  if ( !dni_strcasecmp(v4, "GMT-9")
    || !dni_strcasecmp(v4, "GMT-9:30")
    || !dni_strcasecmp(v4, "GMT-10")
    || !dni_strcasecmp(v4, "GMT-11")
    || !dni_strcasecmp(v4, "GMT-12")
    || !dni_strcasecmp(v4, "GMT-13") )
  {
    dni_strlcpy(s, "time-d.netgear.com", 128);
    v10 = "time-e.netgear.com";
    goto LABEL_9;
  }
  if ( !dni_strcasecmp(v4, "GMT-6") || !dni_strcasecmp(v4, "GMT-7") || !dni_strcasecmp(v4, "GMT-8") )
  {
    dni_strlcpy(s, "time-e.netgear.com", 128);
    v10 = "time-f.netgear.com";
    goto LABEL_9;
  }
  if ( !dni_strcasecmp(v4, "GMT-3")
    || !dni_strcasecmp(v4, "GMT-4")
    || !dni_strcasecmp(v4, "GMT-5")
    || !dni_strcasecmp(v4, "GMT-5:50") )
  {
    dni_strlcpy(s, "time-f.netgear.com", 128);
    v10 = "time-g.netgear.com";
    goto LABEL_9;
  }
  if ( !dni_strcasecmp(v4, "GMT-0") || !dni_strcasecmp(v4, "GMT-1") || !dni_strcasecmp(v4, "GMT-2") )
  {
    dni_strlcpy(s, "time-g.netgear.com", 128);
    v10 = "time-h.netgear.com";
    goto LABEL_9;
  }
LABEL_10:
  if ( !dni_strlen(s) )
    config_set("ntpserver1", s);
  if ( !dni_strlen(v13) )
    config_set("ntpserver2", s);
  if ( *v5 == 49 )
  {
    if ( (unsigned int)(v9 - 2) < 6 || (unsigned int)(v9 - 10) < 4 )
    {
      v11 = "GMT,M3.2.0/2:00,M11.1.0/2:00";
    }
    else if ( v9 == 8 )
    {
      v11 = "GMT,M4.1.0/2:00,M10.5.0/2:00";
    }
    else if ( (unsigned int)(v9 - 14) < 0xC )
    {
      v11 = "GMT,M3.5.0/2:00,M10.5.0/2:00";
    }
    else
    {
      if ( (unsigned int)(v9 - 36) >= 6 || v9 == 37 || v9 == 39 )
        goto LABEL_31;
      v11 = "GMT,M10.5.0/2:00,M3.5.0/2:00";
    }
    dni_strlcat(v14, v11, 128);
LABEL_31:
    config_set("time_zone", v14);
  }
  return _stack_chk_guard;
}
