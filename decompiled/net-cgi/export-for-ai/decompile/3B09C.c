/*
 * func-name: sub_3B09C
 * func-address: 0x3b09c
 * callers: none
 * callees: 0xfdfa0, 0xfe008
 */

int __fastcall sub_3B09C(int a1, int a2, int a3)
{
  int result; // $v0
  int v4; // $v0
  char *v5; // $a1

  result = config_invmatch("hijack_process", "3", a3);
  if ( result )
  {
    v4 = config_match("dns_hijack", "1");
    v5 = "3";
    if ( v4 )
      v5 = "2";
    return config_set("hijack_process", v5);
  }
  return result;
}
