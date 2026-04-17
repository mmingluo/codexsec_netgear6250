/*
 * func-name: .regfree
 * func-address: 0x55980
 * callers: 0x55970
 * callees: none
 */

// attributes: thunk
void regfree(regex_t *preg)
{
  void *v1; // $a3
  void *(*v2)(void *); // $a2
  const pthread_attr_t *v3; // $a1
  pthread_t *v4; // $a0

  ((void (__fastcall *)(regex_t *))handler)(preg);
  pthread_create(v4, v3, v2, v1);
}
