/*
 * func-name: validate_wps_pin
 * func-address: 0x43330
 * callers: 0x433d8
 * callees: 0x50630, 0x50860
 */

int __fastcall validate_wps_pin(int a1)
{
  int v1; // $v0
  int i; // $v1
  char *v4; // $a0

  v1 = dni_strlen(a1);
  if ( v1 == 4 )
  {
    for ( i = 0; ; ++i )
    {
LABEL_7:
      if ( i >= v1 )
        return 1;
      if ( (unsigned __int8)(*(_BYTE *)(a1 + i) - 48) >= 0xAu )
        break;
    }
    v4 = "WPS pin error!\n";
  }
  else
  {
    i = 0;
    if ( v1 == 8 )
      goto LABEL_7;
    v4 = "WPS pin length error!\n";
  }
  _nprintf(v4);
  return 0;
}
