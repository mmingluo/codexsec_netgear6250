/*
 * func-name: sub_1592C
 * func-address: 0x1592c
 * callers: none
 * callees: 0x21c48, 0x21d14, 0x21dec, 0x50834, 0xfe12c
 */

int __fastcall sub_1592C(int *a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $v1
  int (*v5)(void); // $t9

  v2 = config_get("wan_proto");
  if ( dni_strcmp(v2, "pppoe") && dni_strcmp(v2, "pptp") && dni_strcmp(v2, "l2tp") )
  {
    if ( dni_strcmp(v2, "bigpond") )
      v5 = eth_up;
    else
      v5 = bpa_up;
    result = v5();
    v4 = 2;
  }
  else
  {
    result = ppp_up();
    v4 = 1;
  }
  if ( a1 )
    *a1 = v4;
  return result;
}
