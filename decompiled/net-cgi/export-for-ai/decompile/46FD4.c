/*
 * func-name: sub_46FD4
 * func-address: 0x46fd4
 * callers: none
 * callees: 0x1d8c8
 */

int __fastcall sub_46FD4(FILE *a1)
{
  int v1; // $v0

  v1 = check_ftp_link();
  return fprintf(a1, "%d", v1);
}
