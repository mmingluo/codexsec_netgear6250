/*
 * func-name: sub_B2F8
 * func-address: 0xb2f8
 * callers: none
 * callees: 0x506d8, 0xfe0ec, 0xfe170, 0xfe234
 */

__pid_t __fastcall sub_B2F8(const char *a1)
{
  __pid_t result; // $v0

  result = fork();
  if ( !result )
  {
    safe_fork();
    system(a1);
    exit(0);
  }
  return result;
}
