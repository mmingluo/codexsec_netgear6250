/*
 * func-name: .pthread_create
 * func-address: 0x55990
 * callers: 0x55980
 * callees: none
 */

// attributes: thunk
int pthread_create(pthread_t *newthread, const pthread_attr_t *attr, void *(*start_routine)(void *), void *arg)
{
  __timezone_ptr_t v4; // $a1
  struct timeval *v5; // $a0

  ((void (__fastcall *)(pthread_t *, const pthread_attr_t *, void *(*)(void *), void *))handler)(
    newthread,
    attr,
    start_routine,
    arg);
  return gettimeofday(v5, v4);
}
