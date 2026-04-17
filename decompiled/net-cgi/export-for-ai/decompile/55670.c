/*
 * func-name: .popen
 * func-address: 0x55670
 * callers: 0x55660
 * callees: none
 */

// attributes: thunk
FILE *popen(const char *command, const char *modes)
{
  int v2; // $a2
  const char *v3; // $a1
  const char *v4; // $a0

  ((void (__fastcall *)(const char *, const char *))handler)(command, modes);
  return (FILE *)setenv(v4, v3, v2);
}
