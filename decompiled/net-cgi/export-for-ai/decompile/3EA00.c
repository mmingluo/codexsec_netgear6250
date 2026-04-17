/*
 * func-name: sub_3EA00
 * func-address: 0x3ea00
 * callers: none
 * callees: 0x15a20, 0x50834, 0x51278
 */

int __fastcall sub_3EA00(FILE *stream, int *a2)
{
  int v4; // $v0
  int v5; // $a0
  char *v6; // $v0
  char *v7; // $a0

  v4 = dni_strcmp(host_name, "EX6200v2");
  v5 = *a2;
  if ( v4 )
  {
    if ( v5 && !dni_strcmp(v5, "wla") )
      v7 = "ath1";
    else
      v7 = "br-lan";
    v6 = mac_addr(v7);
  }
  else if ( v5 && !dni_strcmp(v5, "wla") )
  {
    v6 = (char *)cat_file("/tmp/board_wan_mac_5g");
  }
  else
  {
    v6 = (char *)cat_file("/tmp/board_lan_mac");
  }
  return fputs(v6, stream);
}
