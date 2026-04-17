/*
 * func-name: sub_13150
 * func-address: 0x13150
 * callers: none
 * callees: 0xfe02c, 0xfe0ec, 0xfe1f8
 */

FILE *sub_13150()
{
  FILE *result; // $v0

  result = (FILE *)fopen64("/tmp/determine_wan_success", "r");
  if ( result )
  {
    fclose(result);
    system("rm -rf /tmp/determine_wan_success");
    result = (FILE *)fopen64("/tmp/determine_wan_fail", "r");
    if ( result )
    {
      fclose(result);
      return (FILE *)system("rm -rf /tmp/determine_wan_fail");
    }
  }
  return result;
}
