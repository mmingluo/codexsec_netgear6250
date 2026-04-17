/*
 * func-name: .ftell
 * func-address: 0x55c60
 * callers: 0x55c50
 * callees: none
 */

// attributes: thunk
int ftell(FILE *stream)
{
  ((void (__fastcall *)(FILE *))handler)(stream);
  return term_proc();
}
