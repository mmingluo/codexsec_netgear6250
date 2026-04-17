/*
 * func-name: sub_BCFC
 * func-address: 0xbcfc
 * callers: none
 * callees: 0xfe02c, 0xfe064, 0xfe120, 0xfe1a0, 0xfe1e0, 0xfe1f8, 0xfe220
 */

int __fastcall sub_BCFC(int a1, FILE *a2)
{
  int result; // $v0
  FILE *v4; // $s0
  char *IO_write_base; // $v1
  int v6; // $v0
  char *v7; // $v1

  result = fopen64("/tmp/configs-backup.lrp", "r");
  v4 = (FILE *)result;
  if ( result )
  {
    while ( 1 )
    {
      if ( v4->_lock )
      {
        IO_write_base = v4->_IO_write_base;
        if ( IO_write_base < v4->_IO_write_end )
        {
          v6 = (unsigned __int8)*IO_write_base;
          v4->_IO_write_base = IO_write_base + 1;
          goto LABEL_5;
        }
        v6 = _fgetc_unlocked(v4);
      }
      else
      {
        v6 = fgetc(v4);
      }
      if ( v6 == -1 )
      {
        fflush(a2);
        fclose(v4);
        return unlink("/tmp/configs-backup.lrp");
      }
LABEL_5:
      if ( a2->_lock )
      {
        v7 = a2->_IO_write_base;
        if ( v7 >= a2->_IO_buf_base )
        {
          _fputc_unlocked(v6, a2);
        }
        else
        {
          *v7 = v6;
          a2->_IO_write_base = v7 + 1;
        }
      }
      else
      {
        fputc(v6, a2);
      }
    }
  }
  return result;
}
