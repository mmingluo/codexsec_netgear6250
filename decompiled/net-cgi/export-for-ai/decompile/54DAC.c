/*
 * func-name: sub_54DAC
 * func-address: 0x54dac
 * callers: none
 * callees: 0x54a5c, 0x54acc
 */

_DWORD *__fastcall sub_54DAC(const char **a1, int a2)
{
  _DWORD *Array; // $s0
  _DWORD *v6; // $s3
  int i; // $s1
  _DWORD *String; // $v0

  Array = cJSON_CreateArray();
  if ( Array )
  {
    v6 = 0;
    for ( i = 0; i < a2; ++i )
    {
      String = cJSON_CreateString(*a1);
      if ( i )
      {
        *v6 = String;
        String[1] = v6;
      }
      else
      {
        Array[2] = String;
      }
      ++a1;
      v6 = String;
    }
  }
  return Array;
}
