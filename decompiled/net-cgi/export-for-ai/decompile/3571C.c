/*
 * func-name: soap_session_lock_handle
 * func-address: 0x3571c
 * callers: 0x35798, 0x357dc, 0x35820
 * callees: 0xfe15c, 0xfe1f4
 */

int __fastcall soap_session_lock_handle(int a1, int a2)
{
  if ( a1 )
  {
    if ( dword_7FB70 == -1 )
      dword_7FB70 = open64(a2, 258);
    return dword_7FB70;
  }
  else
  {
    close(dword_7FB70);
    dword_7FB70 = -1;
    return 0;
  }
}
