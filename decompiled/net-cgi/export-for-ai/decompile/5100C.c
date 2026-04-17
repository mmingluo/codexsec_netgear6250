/*
 * func-name: sub_5100C
 * func-address: 0x5100c
 * callers: none
 * callees: 0x5078c, 0x50860, 0xfe1c0
 */

void *__fastcall sub_5100C(const char *a1)
{
  signed int v2; // $v0
  int v3; // $a0
  signed int v4; // $v1
  char v5; // $a3
  int v6; // $a2
  _BYTE *v7; // $a2
  int v8; // $s1
  unsigned __int8 *v9; // $s2
  size_t v10; // $a1
  char *v11; // $a0

  v2 = dni_strlen(a1);
  v3 = 1;
  v4 = 0;
  while ( v4 < v2 )
  {
    v5 = a1[v4];
    v6 = 2 * v4++;
    byte_FC798[v6] = v5;
    v7 = &byte_FC798[v3];
    v3 += 2;
    *v7 = 0;
  }
  v8 = 128;
  v9 = (unsigned __int8 *)&unk_FC818;
  MD4(byte_FC798, 2 * v2, &unk_FC818);
  do
  {
    v10 = v8;
    v11 = (char *)&unk_FC898 + 128 - v8;
    v8 -= 2;
    dni_snprintf(v11, v10, "%02X", *v9++);
  }
  while ( v8 != 96 );
  return &unk_FC898;
}
