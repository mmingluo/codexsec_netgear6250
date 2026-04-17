/*
 * func-name: .system
 * func-address: 0x55710
 * callers: 0x55700
 * callees: none
 */

// attributes: thunk
int system(const char *command)
{
  return ((int (__fastcall *)(const char *))handler)(command);
}
