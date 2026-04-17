/*
 * func-name: soap_session_lock4write
 * func-address: 0x357dc
 * callers: 0x3583c, 0x35a18
 * callees: 0x3571c
 */

int __fastcall soap_session_lock4write(int a1)
{
  int v1; // $v0

  v1 = soap_session_lock_handle(1, a1);
  return flock(v1, 2);
}
