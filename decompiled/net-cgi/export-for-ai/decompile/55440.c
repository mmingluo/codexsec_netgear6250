/*
 * func-name: .unlink
 * func-address: 0x55440
 * callers: 0x55430
 * callees: none
 */

// attributes: thunk
int unlink(const char *name)
{
  int v1; // $a0

  ((void (__fastcall *)(const char *))handler)(name);
  return config_backup(v1);
}
