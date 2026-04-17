/*
 * func-name: sub_D8E4
 * func-address: 0xd8e4
 * callers: none
 * callees: 0xce98, 0x11a00, 0xfe1b0
 */

int *__fastcall sub_D8E4(int a1, FILE *a2, int a3)
{
  int *result; // $v0

  if ( check_timestamp("backup_save") )
  {
    result = &ts_flag;
    ts_flag = 1;
  }
  else
  {
    unlink("/tmp/configs-restore.lrp");
    result = (int *)get_postfile("/tmp/configs-restore.lrp", a2, a3);
    if ( result )
      return (int *)_nprintf("FILE: %s is download failed!\n");
  }
  return result;
}
