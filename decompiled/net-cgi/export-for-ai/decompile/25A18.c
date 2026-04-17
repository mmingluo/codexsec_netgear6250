/*
 * func-name: is_printable_str
 * func-address: 0x25a18
 * callers: 0x4de00
 * callees: 0x50630, 0x50860, 0xfe078
 */

int __fastcall is_printable_str(int a1)
{
  if ( !access("/tmp/gui_debug", 0) )
  {
    dni_strlen(a1);
    _nprintf("[is_printable_str] %s len(%d)");
  }
  return is_print(a1, 0, 64);
}
