/*
 * func-name: .regexec
 * func-address: 0x55a90
 * callers: 0x55a80
 * callees: none
 */

// attributes: thunk
int regexec(const regex_t *preg, const char *string, size_t nmatch, regmatch_t pmatch[], int eflags)
{
  struct in_addr *v5; // $a1
  const char *v6; // $a0

  ((void (__fastcall *)(const regex_t *, const char *, size_t, regmatch_t *__attribute__((__org_arrdim(0,0)))))handler)(
    preg,
    string,
    nmatch,
    pmatch);
  return inet_aton(v6, v5);
}
