/*
 * func-name: language_search
 * func-address: 0x1e4bc
 * callers: 0x1f124, 0x445ac
 * callees: 0x50630, 0xfe02c, 0xfe038, 0xfe090, 0xfe168, 0xfe1e4, 0xfe210
 */

int __fastcall language_search(const char *a1, int a2, int a3, const char *a4, size_t n)
{
  FILE *v8; // $s1
  int v9; // $s0
  int v10; // $s3
  char ptr[16]; // [sp+1Ch] [-18h] BYREF

  if ( a1 && a3 > 0 && a4 && n )
  {
    v8 = fopen(a1, "rb");
    if ( v8 )
    {
      v9 = 1;
      v10 = a2;
      while ( 1 )
      {
        if ( fread(ptr, 1u, n, v8) != n )
        {
          _nprintf("Failed to fread data from %s!\n");
LABEL_14:
          v9 = -1;
          fclose(v8);
          return v9;
        }
        if ( !strncmp(ptr, a4, n) )
          break;
        if ( fseek(v8, v10, 0) )
        {
          _nprintf("Failed to fseek!\n");
          goto LABEL_14;
        }
        ++v9;
        v10 += a2;
        if ( a3 < v9 )
        {
          v9 = 0;
          fclose(v8);
          return v9;
        }
      }
      fclose(v8);
    }
    else
    {
      v9 = -1;
      _nprintf("Failed to fopen %s!\n");
    }
  }
  else
  {
    v9 = -1;
    _nprintf("At least one of language_search's input parameter is wrong!\n");
  }
  return v9;
}
