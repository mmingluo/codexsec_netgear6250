/*
 * func-name: Internet_Valid
 * func-address: 0x25b50
 * callers: 0x125dc, 0x1db2c, 0x1fea0, 0x46f84, 0x47024, 0x4aae0
 * callees: 0x50630, 0xfe02c, 0xfe064, 0xfe078, 0xfe1f8, 0xfe220, 0xfe234
 */

bool Internet_Valid()
{
  _BOOL4 v0; // $s1
  FILE *v2; // $v0
  FILE *v3; // $s0
  char *IO_write_base; // $v0
  int v5; // $s1
  int v6; // $v0

  v0 = 0;
  if ( !access("/tmp/ping_result", 0) )
  {
    v2 = (FILE *)fopen64("/tmp/ping_result", "r");
    v3 = v2;
    if ( !v2 )
    {
      _nprintf("/tmp/ping_result can not be opened\n");
      exit(0);
    }
    if ( v2->_lock )
    {
      IO_write_base = v2->_IO_write_base;
      if ( IO_write_base < v3->_IO_write_end )
      {
        v5 = (unsigned __int8)*IO_write_base;
        v3->_IO_write_base = IO_write_base + 1;
LABEL_7:
        v0 = v5 != -1;
        fclose(v3);
        return v0;
      }
      v6 = _fgetc_unlocked(v3);
    }
    else
    {
      v6 = fgetc(v2);
    }
    v5 = v6;
    goto LABEL_7;
  }
  return v0;
}
