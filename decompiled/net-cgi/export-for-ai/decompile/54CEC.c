/*
 * func-name: sub_54CEC
 * func-address: 0x54cec
 * callers: none
 * callees: 0x549d8, 0x54acc
 */

_DWORD *__fastcall sub_54CEC(int *a1, int a2)
{
  _DWORD *Array; // $s0
  _DWORD *v6; // $s3
  int i; // $s1
  _DWORD *Number; // $v0

  Array = cJSON_CreateArray();
  if ( Array )
  {
    v6 = 0;
    for ( i = 0; i < a2; ++i )
    {
      Number = cJSON_CreateNumber(*a1, a1[1]);
      if ( i )
      {
        *v6 = Number;
        Number[1] = v6;
      }
      else
      {
        Array[2] = Number;
      }
      a1 += 2;
      v6 = Number;
    }
  }
  return Array;
}
