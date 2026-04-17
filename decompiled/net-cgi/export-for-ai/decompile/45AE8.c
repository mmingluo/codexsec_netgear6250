/*
 * func-name: sub_45AE8
 * func-address: 0x45ae8
 * callers: none
 * callees: 0x28270, 0x50934, 0x51278, 0xfe0ec, 0xfe12c, 0xfe1b0
 */

int __fastcall sub_45AE8(FILE *stream)
{
  int v2; // $v0
  int v3; // $s3
  int v4; // $v0
  int v5; // $s2
  int v6; // $s1
  _BYTE *v7; // $v0
  _BOOL4 v8; // $s3
  int v9; // $a3
  FILE *v11; // $a0
  const char *v12; // $a1

  v2 = config_get("wl_hidden_channel");
  v3 = dni_atoi(v2);
  v4 = config_get("wl_simple_mode");
  v5 = dni_atoi(v4);
  v6 = wl_freq_info((int)"wl_");
  if ( !v3 )
  {
    v11 = stream;
    v12 = "Auto(%d)";
    return fprintf(v11, v12, v6);
  }
  system("sed -n '12p' /proc/sys/net/ath0/status | awk -F 'M' '{print $1}'> /tmp/mode");
  v7 = (_BYTE *)cat_file("/tmp/mode");
  v8 = 1;
  if ( v5 != 3 && v5 != 5 && v5 != 6 )
  {
    v8 = 0;
    if ( *v7 )
      v8 = dni_atoi(v7) >= 221;
  }
  unlink("/tmp/mode");
  if ( !v8 )
  {
    v11 = stream;
    v12 = "%d";
    return fprintf(v11, v12, v6);
  }
  v9 = 4;
  if ( v6 >= 7 )
    v9 = -4;
  return fprintf(stream, "%d(p)+%d(s)", v6, v6 + v9);
}
