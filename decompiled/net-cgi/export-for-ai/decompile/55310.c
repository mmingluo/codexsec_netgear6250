/*
 * func-name: .setbuf
 * func-address: 0x55310
 * callers: 0x55300
 * callees: none
 */

// attributes: thunk
void setbuf(FILE *stream, char *buf)
{
  FILE *v2; // $a2
  int v3; // $a1
  char *v4; // $a0

  ((void (__fastcall *)(FILE *, char *))handler)(stream, buf);
  fgets(v4, v3, v2);
}
