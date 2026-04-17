/*
 * func-name: save_language_table
 * func-address: 0x1e8dc
 * callers: 0x1f2f4
 * callees: 0x1e314, 0x1e6b4, 0x50630, 0xfdf8c, 0xfe034, 0xfe078, 0xfe088, 0xfe1c8
 */

int save_language_table()
{
  void *v0; // $s4
  char *v1; // $v0
  char *v3; // $a0

  if ( chdir("/tmp") == -1 )
  {
    v3 = "failed to chdir!\n";
    goto LABEL_9;
  }
  if ( access(language_gz_ball[0], 0) )
  {
    v3 = "language table gz ball does not exit!\n";
LABEL_9:
    _nprintf(v3);
    return -1;
  }
  v0 = language_upgrade_len;
  v1 = (char *)malloc((size_t)language_upgrade_len);
  partition_buff = (int)v1;
  if ( !v1 )
  {
    v3 = "Failed to malloc partition_buff!\n";
    goto LABEL_9;
  }
  if ( language_update(
         v1,
         language_gz_ball[0],
         (size_t)language_table_size,
         language_table_flash_partation[0],
         (size_t)v0) == -1 )
  {
    _nprintf("Failed to do language_update!\n");
  }
  else
  {
    if ( language_upgrade((void *)partition_buff, language_table_flash_partation[0], (size_t)language_upgrade_len) == -1 )
    {
      _nprintf("Failed to do full language_upgrade!\n");
    }
    else
    {
      if ( remove(language_gz_ball[0]) != -1 )
      {
        _nprintf("Save language table successfully!\n");
        free((void *)partition_buff);
        return 0;
      }
      _nprintf("Failed to remove %s\n");
    }
    remove(language_gz_ball[0]);
  }
  free((void *)partition_buff);
  return -1;
}
