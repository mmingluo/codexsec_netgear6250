/*
 * func-name: change_language_table_format
 * func-address: 0x1f2f4
 * callers: 0xd630, 0x1f380
 * callees: 0x1e8dc, 0x1f124, 0xfe0ec
 */

bool change_language_table_format()
{
  int v0; // $v0
  int v1; // $v1

  system("/bin/mv /tmp/netgear-language-table /tmp/pre_language_table > /dev/null");
  system("dd if=/tmp/pre_language_table of=/tmp/language_table.tar.gz bs=1 skip=0 > /dev/null");
  system("/bin/rm -rf /tmp/pre_language_table > /dev/null");
  v0 = save_language_table();
  v1 = 0;
  if ( !v0 )
    return reload_language_table() == 0;
  return v1;
}
