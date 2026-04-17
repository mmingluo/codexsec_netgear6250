/*
 * func-name: language_read
 * func-address: 0x1e0ac
 * callers: 0x1e6b4, 0x1f124
 * callees: 0x50630, 0xfe02c, 0xfe038, 0xfe090, 0xfe210
 */

int __fastcall language_read(void *ptr, char *filename, size_t n, int off)
{
  FILE *v7; // $v0
  FILE *v8; // $s1

  if ( ptr && filename && n )
  {
    v7 = fopen(filename, "rb");
    v8 = v7;
    if ( v7 )
    {
      if ( fseek(v7, off, 0) )
      {
        _nprintf("Failed to fseek!\n");
      }
      else
      {
        if ( fread(ptr, 1u, n, v8) == n )
        {
          fclose(v8);
          return 0;
        }
        _nprintf("Failed to fread data from %s!\n");
      }
      fclose(v8);
      return -1;
    }
    else
    {
      _nprintf("Failed to fopen %s!\n");
      return -1;
    }
  }
  else
  {
    _nprintf("At least one of language_read's input parameter is wrong!\n");
    return -1;
  }
}
