/*
 * func-name: sub_34870
 * func-address: 0x34870
 * callers: 0x368ac
 * callees: 0x50860, 0xfe168, 0xfe180
 */

int __fastcall sub_34870(int a1, char *a2)
{
  char *v3; // $s0
  int v4; // $s1
  __int64 v5; // $v1
  char v6; // $a1
  char v7; // $a1
  char v8; // $a1
  char dest[76]; // [sp+18h] [-48h] BYREF

  v3 = a2;
  v4 = dni_strlen(a2);
  strcpy(dest, "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
  v5 = (unsigned int)(a1 + 4);
  while ( v4 > 0 )
  {
    *(_BYTE *)(v5 - 4) = dest[((unsigned int)*v3 >> 2) & 0x3F];
    if ( v4 < 3 )
    {
      if ( v4 == 2 )
      {
        *(_BYTE *)(v5 - 3) = dest[(16 * (*v3 & 3)) | (v3[1] >> 4)];
        v8 = dest[(4 * (v3[1] & 0xF)) | (v3[2] >> 6)];
        *(_BYTE *)(v5 - 1) = 61;
        *(_BYTE *)(v5 - 2) = v8;
      }
      else
      {
        v6 = *v3;
        *(_BYTE *)(v5 - 2) = 61;
        v7 = dest[16 * (v6 & 3)];
        *(_BYTE *)(v5 - 1) = 61;
        *(_BYTE *)(v5 - 3) = v7;
      }
    }
    else
    {
      *(_BYTE *)(v5 - 3) = dest[(16 * (*v3 & 3)) | (v3[1] >> 4)];
      *(_BYTE *)(v5 - 2) = dest[(4 * (v3[1] & 0xF)) | (v3[2] >> 6)];
      *(_BYTE *)(v5 - 1) = dest[v3[2] & 0x3F];
    }
    v3 += 3;
    v4 -= 3;
    HIDWORD(v5) += 4;
    LODWORD(v5) = v5 + 4;
  }
  *(_BYTE *)(a1 + HIDWORD(v5)) = 0;
  return HIDWORD(v5);
}
