/*
 * func-name: .strtok
 * func-address: 0x555c0
 * callers: 0x555b0
 * callees: none
 */

// attributes: thunk
char *strtok(char *s, const char *delim)
{
  FILE *v2; // $a0

  ((void (__fastcall *)(char *, const char *))handler)(s, delim);
  return (char *)fileno(v2);
}
