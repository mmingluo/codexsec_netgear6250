/*
 * func-name: start
 * func-address: 0xb130
 * callers: none
 * callees: 0xfdfec
 */

void __noreturn start()
{
  int v0; // $v0
  int v1; // [sp-10h] [-20h] BYREF
  int v2; // [sp+10h] [+0h]
  char v3; // [sp+14h] [+4h] BYREF

  _uClibc_main(ftext, v2, &v3, init_proc, term_proc, v0, &v1);
  while ( 1 )
    ;
}
