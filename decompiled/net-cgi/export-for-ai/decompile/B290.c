/*
 * func-name: sub_B290
 * func-address: 0xb290
 * callers: none
 * callees: 0x506d8, 0xfe170, 0xfe234
 */

__pid_t __fastcall sub_B290(void (*a1)(void))
{
  __pid_t result; // $v0

  result = fork();
  if ( !result )
  {
    safe_fork();
    a1();
    exit(0);
  }
  return result;
}
