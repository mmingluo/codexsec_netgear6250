/*
 * func-name: soap_session_unlock
 * func-address: 0x35820
 * callers: 0x3583c, 0x35a18, 0x35c18, 0x37020
 * callees: none
 */

int __fastcall soap_session_unlock(int a1)
{
  return soap_session_lock_handle(0, a1);
}
