/*
 * func-name: soap_session_lock4read
 * func-address: 0x35798
 * callers: 0x35c18, 0x37020
 * callees: 0x3571c
 */

int __fastcall soap_session_lock4read(int a1)
{
  int v1; // $v0

  v1 = soap_session_lock_handle(1, a1);
  return flock(v1, 1);
}
