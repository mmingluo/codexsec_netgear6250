/*
 * func-name: check_broast_ip
 * func-address: 0x3ac58
 * callers: 0x29d64
 * callees: 0x3a97c
 */

int __fastcall check_broast_ip(const char *a1, const char *a2, const char *a3)
{
  int v3; // $s3
  in_addr_t v6; // $a1
  in_addr_t v8; // [sp+1Ch] [-10h] BYREF
  in_addr_t v9; // [sp+20h] [-Ch] BYREF
  in_addr_t v10[2]; // [sp+24h] [-8h] BYREF

  v3 = -1;
  v8 = 0;
  v9 = 0;
  v10[0] = 0;
  if ( a1 )
  {
    if ( a3 )
    {
      if ( a2 )
      {
        if ( check_valid_ipaddr(a1, &v8) && check_valid_ipaddr(a3, &v9) && check_valid_ipaddr(a2, v10) )
        {
          v6 = ~v9 | v8;
          if ( v8 != v6 && v6 != v10[0] && ((v10[0] ^ v8) & v9) == 0 )
            return 0;
        }
      }
    }
  }
  return v3;
}
