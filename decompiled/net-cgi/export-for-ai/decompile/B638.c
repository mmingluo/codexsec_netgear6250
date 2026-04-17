/*
 * func-name: sub_B638
 * func-address: 0xb638
 * callers: none
 * callees: 0x12298, 0x50630, 0x507c4, 0x50860, 0xfe03c, 0xfe064, 0xfe168, 0xfe220
 */

int __fastcall sub_B638(int a1, FILE *a2, int a3)
{
  int v5; // $a1
  int v6; // $s3
  int v7; // $s1
  time_t v8; // $s2
  char *IO_write_base; // $v0
  bool v10; // dc
  char *v11; // $v0
  int v13; // $v0
  _BYTE v14[256]; // [sp+1Ch] [-104h] BYREF

  v5 = a3 + 1;
  if ( (unsigned int)(a3 + 1) >= 0x100 )
    v5 = 255;
  if ( dni_fgets(v14, v5, a2) )
  {
    v6 = dni_strlen(v14);
    v7 = a3 - v6;
    v8 = time(0);
    while ( v7 )
    {
      if ( time(0) - v8 >= 6 )
      {
        _nprintf("getc time> 5 seconds in %s %d\n");
        v8 = time(0);
      }
      if ( a2->_lock )
      {
        IO_write_base = a2->_IO_write_base;
        v10 = IO_write_base >= a2->_IO_write_end;
        v11 = IO_write_base + 1;
        if ( !v10 )
        {
          --v7;
          a2->_IO_write_base = v11;
          continue;
        }
        v13 = _fgetc_unlocked(a2);
      }
      else
      {
        v13 = fgetc(a2);
      }
      if ( v13 == -1 )
        break;
      --v7;
    }
    cgi_func(v14, v6);
  }
  else
  {
    _nprintf("Error: post_func, can not get post buf. \n");
    ts_flag = 1;
  }
  return _stack_chk_guard;
}
