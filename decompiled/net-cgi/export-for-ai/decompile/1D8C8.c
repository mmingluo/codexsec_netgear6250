/*
 * func-name: check_ftp_link
 * func-address: 0x1d8c8
 * callers: 0x46fd4
 * callees: 0x26534, 0xfe1f4
 */

int check_ftp_link()
{
  int v0; // $a0
  int result; // $v0

  v0 = ftp_connect("updates1.netgear.com");
  result = 0;
  if ( v0 != -1 )
  {
    close(v0);
    return 1;
  }
  return result;
}
