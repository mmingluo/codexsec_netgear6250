/*
 * func-name: substr
 * func-address: 0x50a34
 * callers: 0x50ae4
 * callees: 0xfdf8c
 */

char *__fastcall substr(int a1, int a2, int a3)
{
  int v4; // $s1
  char *result; // $v0
  int v7; // $v1
  char *v8; // $a1
  char *v9; // $a0

  v4 = a2;
  result = (char *)malloc(a3 - a2 + 2);
  v7 = 0;
  if ( !result )
    return strdup("");
  while ( 1 )
  {
    v9 = &result[v7];
    if ( a3 < v4 )
      break;
    v8 = (char *)(a1 + v4);
    ++v7;
    ++v4;
    *v9 = *v8;
  }
  *v9 = 0;
  return result;
}
