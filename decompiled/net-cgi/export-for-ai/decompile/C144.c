/*
 * func-name: sub_C144
 * func-address: 0xc144
 * callers: none
 * callees: 0x5078c, 0xfe02c, 0xfe064, 0xfe120, 0xfe168, 0xfe1e0, 0xfe1f8, 0xfe220
 */

int __fastcall sub_C144(const char *a1, FILE *a2)
{
  FILE *v3; // $s0
  char *IO_write_base; // $v1
  int v5; // $v0
  char *v6; // $v1
  _BYTE v8[128]; // [sp+1Ch] [-84h] BYREF

  dni_snprintf(v8, 128, "%s", a1);
  v3 = (FILE *)fopen64(v8, "r");
  if ( v3 )
  {
    while ( 1 )
    {
      if ( v3->_lock )
      {
        IO_write_base = v3->_IO_write_base;
        if ( IO_write_base < v3->_IO_write_end )
        {
          v5 = (unsigned __int8)*IO_write_base;
          v3->_IO_write_base = IO_write_base + 1;
          goto LABEL_5;
        }
        v5 = _fgetc_unlocked(v3);
      }
      else
      {
        v5 = fgetc(v3);
      }
      if ( v5 == -1 )
      {
        fclose(v3);
        return _stack_chk_guard;
      }
LABEL_5:
      if ( a2->_lock )
      {
        v6 = a2->_IO_write_base;
        if ( v6 >= a2->_IO_buf_base )
        {
          _fputc_unlocked(v5, a2);
        }
        else
        {
          *v6 = v5;
          a2->_IO_write_base = v6 + 1;
        }
      }
      else
      {
        fputc(v5, a2);
      }
    }
  }
  return _stack_chk_guard;
}
