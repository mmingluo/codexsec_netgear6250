/*
 * func-name: .execve
 * func-address: 0x55ba0
 * callers: 0x55b90
 * callees: none
 */

// attributes: thunk
int execve(const char *path, char *const argv[], char *const envp[])
{
  const char *v3; // $a0

  ((void (__fastcall *)(const char *, char *const *__attribute__((__org_arrdim(0,0))), char *const *__attribute__((__org_arrdim(0,0)))))handler)(
    path,
    argv,
    envp);
  return strlen(v3);
}
