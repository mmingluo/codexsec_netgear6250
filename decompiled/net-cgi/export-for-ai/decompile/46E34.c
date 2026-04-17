/*
 * func-name: sub_46E34
 * func-address: 0x46e34
 * callers: none
 * callees: 0x21b50, 0x50934, 0x51278, 0xfe188
 */

int __fastcall sub_46E34(FILE *stream)
{
  int v2; // $s1
  int v3; // $v0
  int v4; // $s3
  int v5; // $v0

  v2 = 0;
  v3 = cat_file("/tmp/auto_size");
  v4 = dni_atoi(v3);
  v5 = file_size((int)"/tmp/uhttp-upgrade.img");
  if ( v5 > 0 )
    v2 = 100 * v5 / v4;
  if ( (unsigned int)(v2 - 1) < 0x63 )
    fprintf(stream, "%d%%", v2);
  else
    fprintf(stream, "0%%");
  return _nprintf("[online_image_status] tol_size: %d, act_size: %d > %d percent");
}
