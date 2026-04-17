/*
 * func-name: sub_1DFB0
 * func-address: 0x1dfb0
 * callers: none
 * callees: 0x50630, 0xfdf94, 0xfe02c, 0xfe090, 0xfe0f4, 0xfe148, 0xfe234
 */

int __fastcall sub_1DFB0(const char *a1)
{
  FILE *v1; // $v0
  FILE *v2; // $s2
  int v3; // $s1
  char v4; // $s0
  int v5; // $s3
  int *v7; // $v0
  _BYTE buf[5]; // [sp+1Fh] [-5h] BYREF

  v1 = fopen(a1, "rb");
  v2 = v1;
  if ( !v1 )
  {
    v7 = _errno_location();
    exit(*v7);
  }
  v3 = 0;
  v4 = 0;
  v5 = fileno(v1);
  while ( read(v5, buf, 1u) )
  {
    ++v3;
    v4 += buf[0];
  }
  _nprintf("checksum = 0x%02X, len = %d\n");
  fclose(v2);
  return (unsigned __int8)~v4;
}
