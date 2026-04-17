/*
 * func-name: sub_C2A0
 * func-address: 0xc2a0
 * callers: none
 * callees: 0x11a00, 0x50630, 0xfe03c, 0xfe064, 0xfe220
 */

int *__fastcall sub_C2A0(int a1, FILE *a2, int a3)
{
  int *result; // $v0
  time_t v6; // $s2
  char *IO_write_base; // $v0
  bool v8; // dc
  char *v9; // $v0
  int v10; // $v0

  if ( check_timestamp("backup_restore") )
  {
    result = &ts_flag;
    ts_flag = 1;
    return result;
  }
  v6 = time(0);
  while ( a3 )
  {
    if ( time(0) - v6 >= 6 )
    {
      _nprintf("getc time> 5 seconds in %s %d\n");
      v6 = time(0);
    }
    if ( a2->_lock )
    {
      IO_write_base = a2->_IO_write_base;
      v8 = IO_write_base >= a2->_IO_write_end;
      v9 = IO_write_base + 1;
      if ( !v8 )
      {
        a2->_IO_write_base = v9;
        goto LABEL_10;
      }
      v10 = _fgetc_unlocked(a2);
    }
    else
    {
      v10 = fgetc(a2);
    }
    if ( v10 == -1 )
      return (int *)config_backup("/tmp/configs-backup.lrp");
LABEL_10:
    --a3;
  }
  return (int *)config_backup("/tmp/configs-backup.lrp");
}
