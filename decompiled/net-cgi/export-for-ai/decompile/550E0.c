/*
 * func-name: getJSONcode
 * func-address: 0x550e0
 * callers: 0x2ce1c
 * callees: 0x542d4, 0xfdf84, 0xfdf8c, 0xfe02c, 0xfe038, 0xfe090, 0xfe1c8, 0xfe210
 */

_DWORD *__fastcall getJSONcode(const char *a1)
{
  _DWORD *v1; // $s1
  FILE *v2; // $v0
  FILE *v3; // $s0
  size_t v4; // $s1
  void *v5; // $s2

  v1 = 0;
  v2 = fopen(a1, "r");
  v3 = v2;
  if ( v2 )
  {
    fseek(v2, 0, 2);
    v4 = ftell(v3);
    v5 = malloc(v4 + 1);
    fseek(v3, 0, 0);
    fread(v5, v4, 1u, v3);
    *((_BYTE *)v5 + v4) = 0;
    fclose(v3);
    v1 = cJSON_Parse((char *)v5);
    free(v5);
  }
  return v1;
}
