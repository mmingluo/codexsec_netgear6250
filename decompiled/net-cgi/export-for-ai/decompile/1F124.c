/*
 * func-name: reload_language_table
 * func-address: 0x1f124
 * callers: 0x1f2f4, 0x44a24
 * callees: 0x1e0ac, 0x1e4bc, 0x1eab0, 0x1ec50, 0x1efc0, 0x50630, 0xfdf8c, 0xfe088, 0xfe12c, 0xfe1c8
 */

int reload_language_table()
{
  void *v0; // $s4
  const char *v1; // $s3
  int v2; // $v0
  int v3; // $s5
  char *v4; // $v0
  int v5; // $v0
  char *v7; // $a0
  char *v8; // $a0

  if ( chdir("/tmp") == -1 )
  {
    v7 = "Failed to chdir!\n";
LABEL_8:
    _nprintf(v7);
    return -1;
  }
  v0 = language_table_size;
  partition_buff = (int)malloc((size_t)language_table_size);
  if ( !partition_buff )
  {
    v7 = "Failed to malloc partition_buff";
    goto LABEL_8;
  }
  v1 = language_table_flash_partation[0];
  v3 = language_table_num;
  v2 = config_get("GUI_Region");
  v4 = region_search(v2);
  v5 = language_search(v1, (int)v0, v3, v4, 2u);
  if ( v5 <= 0 )
  {
    v8 = "Didn't find the language table we need!\n";
  }
  else if ( language_read(
              (void *)partition_buff,
              language_table_flash_partation[0],
              (size_t)language_table_size,
              (v5 - 1) * (_DWORD)language_table_size) == -1 )
  {
    v8 = "Failed to do language_read!\n";
  }
  else
  {
    if ( language_reload((char *)partition_buff, (int)language_table_size, language_gz_ball[0], 21) != -1 )
    {
      free((void *)partition_buff);
      set_load_language_table();
      return 0;
    }
    v8 = "Failed to do language_reload!\n";
  }
  _nprintf(v8);
  free((void *)partition_buff);
  return -1;
}
