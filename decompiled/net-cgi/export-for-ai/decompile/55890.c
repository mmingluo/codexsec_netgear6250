/*
 * func-name: .chdir
 * func-address: 0x55890
 * callers: 0x55880
 * callees: none
 */

// attributes: thunk
int chdir(const char *path)
{
  ((void (__fastcall *)(const char *))handler)(path);
  return vfscanf();
}
