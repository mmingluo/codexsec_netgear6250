/*
 * func-name: sub_4590C
 * func-address: 0x4590c
 * callers: none
 * callees: 0x5078c, 0x507c4, 0x507dc, 0x50834, 0x50934, 0xfe118, 0xfe12c, 0xfe164, 0xfe168, 0xfe1b4
 */

int __fastcall sub_4590C(FILE *stream, _DWORD *a2)
{
  const char *v4; // $a0
  FILE *v5; // $s1
  const char *v6; // $a0
  int v7; // $v0
  int v8; // $s0
  char *v9; // $a0
  char v11[128]; // [sp+1Ch] [-108h] BYREF
  char s[128]; // [sp+9Ch] [-88h] BYREF

  if ( *a2 && !dni_strcmp(*a2, "wl_") )
    v4 = "get_channel 11g";
  else
    v4 = "get_channel 11a";
  v5 = popen(v4, "r");
  if ( v5 )
  {
    if ( *a2 && !dni_strcmp(*a2, "wl_") )
      v6 = "wl_hidden_channel";
    else
      v6 = "wla_hidden_channel";
    v7 = config_get(v6);
    v8 = dni_atoi(v7);
    dni_fgets(v11, 128, v5);
    if ( v8 )
    {
      if ( v11[0] == 48 )
        dni_snprintf(s, 128, "--");
      else
        ((void (*)(char *, char *, const char *, ...))dni_strlcpy)(s, v11, (const char *)&dword_80);
    }
    else if ( v11[0] == 48 )
    {
      dni_snprintf(s, 128, "Auto");
    }
    else
    {
      dni_snprintf(s, 128, "Auto ( %s )", v11);
    }
    pclose(v5);
    v9 = s;
  }
  else
  {
    v9 = "--";
  }
  fputs(v9, stream);
  return _stack_chk_guard;
}
