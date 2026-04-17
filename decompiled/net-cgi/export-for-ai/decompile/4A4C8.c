/*
 * func-name: sub_4A4C8
 * func-address: 0x4a4c8
 * callers: none
 * callees: 0xfe12c, 0xfe188, 0xfe1e0
 */

void __fastcall sub_4A4C8(FILE *stream, _DWORD *a2)
{
  _BYTE *v3; // $s0
  int v4; // $a2
  FILE *v5; // $a0
  int v6; // $a0

  if ( *a2 )
  {
    v3 = (_BYTE *)config_get(*a2);
    while ( 1 )
    {
      v4 = (char)*v3;
      if ( !*v3 )
        return;
      if ( (unsigned __int8)(v4 - 40) < 2u )
        break;
      v5 = stream;
      if ( v4 == 35 || v4 == 34 )
      {
LABEL_13:
        ++v3;
        fprintf(v5, "\\%c");
      }
      else
      {
        if ( v4 == 38 || v4 == 60 || v4 == 62 || v4 == 39 )
          break;
        v6 = (char)*v3++;
        fputc(v6, stream);
      }
    }
    v5 = stream;
    goto LABEL_13;
  }
}
