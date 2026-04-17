/*
 * func-name: .sscanf
 * func-address: 0x55b80
 * callers: 0x55b70
 * callees: none
 */

// attributes: thunk
int sscanf(const char *s, const char *format, ...)
{
  socklen_t v2; // $a2
  const struct sockaddr *v3; // $a1
  int v4; // $a0

  ((void (__fastcall *)(const char *, const char *))handler)(s, format);
  return bind(v4, v3, v2);
}
