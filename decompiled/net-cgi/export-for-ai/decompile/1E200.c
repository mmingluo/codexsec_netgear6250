/*
 * func-name: language_write
 * func-address: 0x1e200
 * callers: 0x1ec50
 * callees: 0x50630, 0xfe02c, 0xfe090, 0xfe0a8
 */

int __fastcall language_write(void *ptr, char *filename, size_t n)
{
  FILE *v5; // $v0
  FILE *v6; // $s2

  if ( ptr && filename && n )
  {
    v5 = fopen(filename, "wb");
    v6 = v5;
    if ( v5 )
    {
      if ( fwrite(ptr, 1u, n, v5) == n )
      {
        fclose(v6);
        return 0;
      }
      else
      {
        _nprintf("Failed to fwrite data to %s!\n");
        fclose(v6);
        return -1;
      }
    }
    else
    {
      _nprintf("Failed to fopen %s!\n");
      return -1;
    }
  }
  else
  {
    _nprintf("At least one of language_write's input parameter is wrong!\n");
    return -1;
  }
}
