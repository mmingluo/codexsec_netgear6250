/*
 * func-name: enable_ap
 * func-address: 0x22330
 * callers: 0x16b14, 0x22478, 0x28270, 0x3f4e8, 0x45f6c
 * callees: 0x501f0, 0x50834, 0xfe02c, 0xfe064, 0xfe0ec, 0xfe1b0, 0xfe1f8, 0xfe220
 */

bool __fastcall enable_ap(int a1)
{
  const char *v2; // $v0
  _BOOL4 v3; // $s2
  FILE *v4; // $v0
  FILE *v5; // $s0
  char *IO_write_base; // $v0
  bool v7; // dc
  char *v8; // $v0
  int v10; // $v0

  system("ifconfig >/tmp/test_enable_ap");
  if ( dni_strcmp(a1, "bgn") )
    v2 = "^wifi1";
  else
    v2 = "^wifi0";
  v3 = 0;
  dni_system("/tmp/enable_ap", 0, "/sbin/ifconfig", "|grep", v2);
  v4 = (FILE *)fopen64("/tmp/enable_ap", "r");
  v5 = v4;
  if ( v4 )
  {
    if ( v4->_lock )
    {
      IO_write_base = v4->_IO_write_base;
      v7 = IO_write_base >= v5->_IO_write_end;
      v8 = IO_write_base + 1;
      if ( !v7 )
      {
        v3 = 1;
        v5->_IO_write_base = v8;
LABEL_7:
        fclose(v5);
        goto LABEL_8;
      }
      v10 = _fgetc_unlocked(v5);
    }
    else
    {
      v10 = fgetc(v4);
    }
    v3 = v10 != -1;
    goto LABEL_7;
  }
LABEL_8:
  unlink("/tmp/enable_ap");
  return v3;
}
