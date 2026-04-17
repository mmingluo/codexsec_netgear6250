/*
 * func-name: sub_1B80C
 * func-address: 0x1b80c
 * callers: 0x1d594, 0x1db2c, 0x1fea0
 * callees: 0x50630, 0x511bc, 0xfe078
 */

int __fastcall sub_1B80C(int a1)
{
  int result; // $v0

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[autoup_status] value:%d >> %s");
  result = writew("/tmp/auto_ctlfile", a1);
  if ( !result )
    return writew("/tmp/auto_ctlfile", a1);
  return result;
}
