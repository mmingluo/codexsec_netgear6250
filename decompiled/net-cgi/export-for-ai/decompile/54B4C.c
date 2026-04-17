/*
 * func-name: sub_54B4C
 * func-address: 0x54b4c
 * callers: none
 * callees: 0x549d8, 0x54acc, 0xfe06c
 */

_DWORD *__fastcall sub_54B4C(int a1, int a2)
{
  _DWORD *Array; // $s0
  int v5; // $v1
  _DWORD *v7; // $s3
  int i; // $s1
  _DWORD *Number; // $v0

  Array = cJSON_CreateArray();
  if ( Array )
  {
    v7 = 0;
    for ( i = 0; i < a2; ++i )
    {
      Number = cJSON_CreateNumber(i < a2, v5);
      if ( i )
      {
        *v7 = Number;
        Number[1] = v7;
      }
      else
      {
        Array[2] = Number;
      }
      a1 += 4;
      v7 = Number;
    }
  }
  return Array;
}
