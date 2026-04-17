/*
 * func-name: .signal
 * func-address: 0x55b40
 * callers: 0x55b30
 * callees: none
 */

// attributes: thunk
__sighandler_t signal(int sig, __sighandler_t handler)
{
  socklen_t v2; // $a2
  const struct sockaddr *v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(int, __sighandler_t))::handler)(sig, handler);
  return (__sighandler_t)connect(v4, v3, v2);
}
