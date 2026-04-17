/*
 * func-name: stringSplit
 * func-address: 0x4b01c
 * callers: 0x327a8, 0x4b1b0
 * callees: 0x50860, 0x508dc, 0xfdf8c, 0xfe140, 0xfe224
 */

_DWORD *__fastcall stringSplit(char *a1, const char *a2)
{
  int v4; // $s6
  int v5; // $s2
  _DWORD *v6; // $s0
  int v7; // $v0
  unsigned int v8; // $s3
  size_t v9; // $s4
  void *v10; // $s5
  _BYTE *v11; // $v0
  char v12; // $v1
  size_t v13; // $a1
  int v14; // $v0
  _DWORD *v15; // $v0

  v4 = 8;
  v5 = 1;
  v6 = malloc(4u);
  *v6 = 0;
  while ( *a1 )
  {
    v7 = dni_strstr(a1, a2);
    v8 = v7;
    if ( !v7 )
    {
      v15 = realloc(v6, 4 * (v5 + 2));
      *v15 = v5;
      v6 = v15;
      v15[v5] = a1;
      v15[v5 + 1] = 0;
      return v6;
    }
    v9 = v7 - (_DWORD)a1 + 1;
    v10 = malloc(v9);
    memset(v10, 0, v9);
    v11 = v10;
    while ( v8 >= (unsigned int)a1 )
    {
      v12 = *a1++;
      *v11++ = v12;
    }
    v13 = v4;
    *(v11 - 1) = 0;
    v4 += 4;
    v6 = realloc(v6, v13);
    *v6 = v5;
    v14 = v5++;
    v6[v14] = v10;
    a1 += dni_strlen(a2) - 1;
  }
  return v6;
}
