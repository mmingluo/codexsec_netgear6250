/*
 * func-name: sub_25F54
 * func-address: 0x25f54
 * callers: 0x266c8
 * callees: 0x25dfc, 0x25ea4, 0xfe04c, 0xfe06c, 0xfe080, 0xfe0c4, 0xfe0d0, 0xfe0e4, 0xfe100, 0xfe154, 0xfe16c, 0xfe184, 0xfe188, 0xfe198, 0xfe1b4, 0xfe1e0, 0xfe218
 */

// local variable allocation has failed, the output may be wrong!
int __fastcall sub_25F54(int a1, int a2, void (*a3)(void))
{
  int v5; // $v0
  FILE *v6; // $a1
  int v7; // $a0
  float v8; // $f12
  int v9; // $s1
  double v10; // $v1
  double v11; // $f12 OVERLAPPED
  FILE *v13; // $a0
  char v15; // $v0
  FILE *v16; // $a0
  int v17; // $a2

  v5 = *(_DWORD *)(a1 + 4) + a2;
  v6 = stderr;
  *(_DWORD *)(a1 + 4) = v5;
  fputc(13, v6);
  fprintf(stderr, "%-25s[", (const char *)(a1 + 40));
  if ( *(_DWORD *)a1 )
  {
    if ( a3 )
    {
      v7 = 100 * *(_DWORD *)(a1 + 4) / *(_DWORD *)a1;
      if ( v7 - *(_DWORD *)(a1 + 8) >= 4 )
      {
        *(_DWORD *)(a1 + 8) = v7;
        a3();
      }
    }
    v9 = (unsigned int)v8;
    if ( (unsigned int)v8 )
      sub_25DFC(stderr, 35, v9);
    sub_25DFC(stderr, 32, *(_DWORD *)(a1 + 12) - v9);
    fputs("] ", stderr);
    fprintf(stderr, "%7dK", *(_DWORD *)(a1 + 4) / 1024);
    sub_25EA4();
    HIDWORD(v10) = __gtsf2(*((float *)&v11 + 1), *(float *)&v11);
    fprintf(stderr, " | %7.2fK/s", v10);
    v13 = stderr;
  }
  else
  {
    v15 = *(_BYTE *)(a1 + 24);
    v16 = stderr;
    v17 = asc_604DC[v15 & 3];
    *(_BYTE *)(a1 + 24) = v15 + 1;
    fprintf(v16, "%c]", v17);
    fprintf(stderr, " %7dK", *(_DWORD *)(a1 + 4) / 1024);
    v13 = stderr;
  }
  return fflush(v13);
}
