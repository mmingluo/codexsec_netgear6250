/*
 * func-name: config_set_SOAP_parameters
 * func-address: 0x28cd4
 * callers: 0x2a638, 0x2b16c, 0x31520, 0x31d14, 0x33718, 0x33a90, 0x34184, 0x344d8
 * callees: 0x286cc, 0x50834
 */

int __fastcall config_set_SOAP_parameters(int *a1, _DWORD *a2)
{
  _DWORD *i; // $s0
  int *v5; // $s1
  int j; // $a1
  int result; // $v0
  int *v8; // $s0
  int k; // $a0
  int NameValue; // $v0
  int (__fastcall *v11)(int); // $t9
  int v12; // $s1
  void (__fastcall *v13)(int, int); // $t9
  int v14; // $a0

  for ( i = a2; ; i += 3 )
  {
    v5 = a1;
    if ( !*i )
      break;
    for ( j = *a1; ; j = *v5 )
    {
      if ( !j )
        return 402;
      if ( !dni_strcmp(*i, j) )
        break;
      v5 += 6;
    }
  }
  v8 = a1;
LABEL_11:
  for ( k = *v8; ; k = *v8 )
  {
    result = 1;
    if ( !k )
      break;
    if ( !v8[4] )
      goto LABEL_14;
    NameValue = GetNameValue(k, a2);
    v11 = (int (__fastcall *)(int))v8[2];
    v12 = NameValue;
    if ( v11 && !v11(NameValue) )
    {
      result = v8[5];
      if ( !result )
        return 402;
      return result;
    }
    v13 = (void (__fastcall *)(int, int))v8[3];
    if ( !v13 )
    {
LABEL_14:
      v8 += 6;
      goto LABEL_11;
    }
    v14 = v8[1];
    v8 += 6;
    v13(v14, v12);
  }
  return result;
}
