/*
 * func-name: sub_25048
 * func-address: 0x25048
 * callers: 0x25040, 0x36ae0, 0x36cd0
 * callees: 0x24f9c, 0x507dc, 0xfe168
 */

bool __fastcall sub_25048(int a1)
{
  int v1; // $a1
  int v2; // $v0
  int v3; // $a2
  unsigned __int8 *v4; // $v1
  _BYTE v6[256]; // [sp+1Ch] [-208h] BYREF
  unsigned __int8 v7[264]; // [sp+11Ch] [-108h] BYREF

  dni_strlcpy(v6, a1, 256);
  v1 = 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = (char)v6[v2];
    v4 = &v7[v1 + 260];
    if ( !v6[v2] )
      break;
    if ( v3 != 92 )
    {
      ++v1;
      goto LABEL_2;
    }
    if ( v6[v2 + 1] == 92 )
    {
      *(v4 - 260) = 92;
      v2 += 2;
    }
    else
    {
      ++v1;
LABEL_2:
      *(v4 - 260) = v3;
      ++v2;
    }
  }
  *(v4 - 260) = 0;
  return GetUtf8Length(v7) < 65;
}
