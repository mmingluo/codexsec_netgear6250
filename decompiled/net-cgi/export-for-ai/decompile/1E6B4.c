/*
 * func-name: language_update
 * func-address: 0x1e6b4
 * callers: 0x1e8dc
 * callees: 0x1e0ac, 0x50630, 0xfe1d8
 */

int __fastcall language_update(char *ptr, char *filename, size_t n, char *a4, size_t na)
{
  char *v9; // $a0
  __blkcnt_t st_blocks; // $s4
  size_t v11; // $s7
  char v12; // $v1
  unsigned int i; // $v0
  char *v14; // $a2
  char *v15; // $a0
  int v16; // $v0
  int v17; // $v1
  char *v18; // $v1
  char *v19; // $v0
  char v20; // $v1
  size_t j; // $v0
  char *v22; // $a1
  int result; // $v0
  struct stat buf; // [sp+18h] [-9Ch] BYREF

  if ( !ptr || !filename || !n )
  {
    v9 = "At least one of language_update's input parameter is wrong!\n";
    goto LABEL_26;
  }
  v9 = "At least one of language_update's input parameter is wrong!\n";
  if ( !a4 || !na )
    goto LABEL_26;
  if ( stat(filename, &buf) == -1 )
  {
    v9 = "Can not get %s's size!\n";
    goto LABEL_26;
  }
  st_blocks = buf.st_blocks;
  v11 = n - buf.st_blocks - 3;
  if ( language_read(ptr, a4, na, 0) == -1 || language_read(ptr, filename, buf.st_blocks, 0) == -1 )
  {
    v9 = "Failed to do language_read from %s!\n";
    goto LABEL_26;
  }
  v12 = 0;
  for ( i = 0; i < buf.st_blocks - 1; ++i )
  {
    v14 = &ptr[i];
    v12 += *v14;
  }
  v15 = &ptr[buf.st_blocks];
  v16 = 0;
  if ( (unsigned __int8)ptr[buf.st_blocks - 1] != (unsigned __int8)~v12 )
  {
    v9 = "The language gz ball has been broken!\n";
LABEL_26:
    _nprintf(v9);
    return -1;
  }
  v17 = st_blocks + 1023;
  if ( v11 )
  {
    do
    {
      v18 = &v15[v16++];
      *v18 = 0;
    }
    while ( v16 != v11 );
    v17 = st_blocks + 1023;
  }
  if ( st_blocks >= 0 )
    v17 = st_blocks;
  v19 = &ptr[n];
  *(v19 - 3) = v17 >> 10;
  *(v19 - 2) = st_blocks % 1024;
  v20 = 0;
  for ( j = 0; ; ++j )
  {
    v22 = &ptr[j];
    if ( j >= n - 3 )
      break;
    v20 += *v22;
  }
  result = 0;
  ptr[n - 1] = ~v20;
  return result;
}
