/*
 * func-name: is_ipv6_domain
 * func-address: 0x21420
 * callers: 0xf2bc
 * callees: 0x5078c, 0xfe168
 */

bool __fastcall is_ipv6_domain(const char *a1)
{
  int v1; // $a1
  int v2; // $v0
  char *v3; // $v1
  int i; // $a0
  _BOOL4 result; // $v0
  _BYTE v6[128]; // [sp+1Ch] [-88h] BYREF

  dni_snprintf(v6, 128, "%s", a1);
  v1 = 1;
  v2 = 0;
  v3 = v6;
LABEL_2:
  for ( i = *v3; ; i = *v3 )
  {
    switch ( i )
    {
      case 0:
        return 0;
      case 91:
        ++v3;
        --v1;
        goto LABEL_2;
      case 58:
        ++v3;
        ++v2;
        goto LABEL_2;
    }
    ++v3;
    if ( i == 93 )
      break;
  }
  result = v2 != 0;
  if ( v1 )
    return 0;
  return result;
}
