/*
 * func-name: .open
 * func-address: 0x55af0
 * callers: 0x55ae0
 * callees: none
 */

// attributes: thunk
int open(const char *file, int oflag, ...)
{
  ((void (__fastcall *)(const char *, int))handler)(file, oflag);
  return config_uncommit();
}
