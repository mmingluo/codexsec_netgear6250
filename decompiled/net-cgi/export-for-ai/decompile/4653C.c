/*
 * func-name: sub_4653C
 * func-address: 0x4653c
 * callers: none
 * callees: 0x507c4, 0x508dc, 0xfe118, 0xfe14c, 0xfe164, 0xfe168, 0xfe188, 0xfe1b4
 */

int __fastcall sub_4653C(FILE *stream)
{
  int v1; // $s7
  int v2; // $s6
  int v3; // $s5
  int v4; // $s4
  int v5; // $s1
  FILE *v7; // $fp
  char *v9; // $s2
  char *v10; // $v0
  char s[64]; // [sp+1Ch] [-44h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v7 = popen("/usr/sbin/radardetect_cli -f", "r");
  while ( dni_fgets(s, 64, v7) )
  {
    if ( dni_strstr(s, "HT20:") )
    {
      v4 = 1;
      v5 = 1;
      fputs("var dfs_radar_20=[", stream);
    }
    else if ( dni_strstr(s, "HT40:") )
    {
      v3 = 1;
      v5 = 1;
      fputs("{}];\n", stream);
      fputs("var dfs_radar_40=[", stream);
    }
    else if ( dni_strstr(s, "HT80:") )
    {
      v2 = 1;
      v5 = 1;
      fputs("{}];\n", stream);
      fputs("var dfs_radar_80=[", stream);
    }
    else if ( dni_strstr(s, "HT160:") )
    {
      v1 = 1;
      v5 = 1;
      fputs("{}];\n", stream);
      fputs("var dfs_radar_160=[", stream);
    }
    else
    {
      strtok(s, "channel:");
      v9 = strtok(0, "channel:");
      v10 = strtok(0, "expire:");
      if ( v9 )
      {
        if ( v10 )
          fprintf(stream, "{\"channel\":%s, \"expire\":%s},", v9, v10);
      }
    }
  }
  if ( v5 )
  {
    fputs("{}];\n", stream);
    if ( v4 )
    {
LABEL_9:
      if ( v3 )
        goto LABEL_10;
      goto LABEL_15;
    }
  }
  else if ( v4 )
  {
    goto LABEL_9;
  }
  fputs("dfs_radar_20=[{}];\n", stream);
  if ( v3 )
  {
LABEL_10:
    if ( v2 )
      goto LABEL_11;
    goto LABEL_14;
  }
LABEL_15:
  fputs("dfs_radar_40=[{}];\n", stream);
  if ( !v2 )
LABEL_14:
    fputs("dfs_radar_80=[{}];\n", stream);
LABEL_11:
  if ( !v1 )
    fputs("dfs_radar_160=[{}];\n", stream);
  pclose(v7);
  return _stack_chk_guard;
}
