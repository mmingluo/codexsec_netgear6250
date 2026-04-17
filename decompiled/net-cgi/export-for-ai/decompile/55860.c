/*
 * func-name: .getopt_long
 * func-address: 0x55860
 * callers: 0x55850
 * callees: none
 */

// attributes: thunk
int getopt_long(int argc, char *const *argv, const char *shortopts, const struct option *longopts, int *longind)
{
  const char *v5; // $a1
  const char *v6; // $a0

  ((void (__fastcall *)(int, char *const *, const char *, const struct option *))handler)(
    argc,
    argv,
    shortopts,
    longopts);
  return (int)fopen(v6, v5);
}
