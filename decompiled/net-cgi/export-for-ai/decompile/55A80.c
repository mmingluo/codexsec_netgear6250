/*
 * func-name: .strcasestr
 * func-address: 0x55a80
 * callers: 0x55a70
 * callees: none
 */

// attributes: thunk
int __fastcall strcasestr(int a1, int a2, int a3, int a4, int a5)
{
  regmatch_t *__attribute__((__org_arrdim(0,0))) v5; // $a3
  size_t v6; // $a2
  const char *v7; // $a1
  const regex_t *v8; // $a0

  ((void (*)(void))handler)();
  return regexec(v8, v7, v6, v5, a5);
}
