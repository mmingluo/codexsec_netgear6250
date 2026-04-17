/*
 * func-name: Is_domain_name
 * func-address: 0xed54
 * callers: 0xf2bc
 * callees: 0x5078c, 0xfe168
 */

int __fastcall Is_domain_name(const char *a1)
{
  int v1; // $v1
  _BYTE *v2; // $v0
  int v3; // $a0
  _BYTE v5[128]; // [sp+1Ch] [-88h] BYREF

  dni_snprintf(v5, 128, "%s", a1);
  v1 = 0;
  v2 = v5;
  do
  {
    while ( 1 )
    {
      v3 = (char)*v2;
      if ( !*v2 )
        return 0;
      if ( v3 == 46 )
        break;
      if ( (unsigned __int8)(v3 - 48) >= 0xAu )
        return 1;
      ++v2;
    }
    ++v1;
    ++v2;
  }
  while ( v1 != 4 );
  return 1;
}
