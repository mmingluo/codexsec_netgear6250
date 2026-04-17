/*
 * func-name: cJSON_CreateNumber
 * func-address: 0x549d8
 * callers: 0x54b4c, 0x54c1c, 0x54cec
 * callees: 0x522a8, 0xfdfa8
 */

_DWORD *__fastcall cJSON_CreateNumber(int a1, int a2)
{
  _DWORD *result; // $v0
  double v4; // $f12

  result = sub_522A8();
  if ( result )
  {
    result[7] = a2;
    result[3] = 3;
    result[6] = a1;
    result[5] = (int)v4;
  }
  return result;
}
