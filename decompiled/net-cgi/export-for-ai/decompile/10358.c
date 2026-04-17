/*
 * func-name: sub_10358
 * func-address: 0x10358
 * callers: 0x105cc
 * callees: 0x50630, 0x507c4, 0xfe078, 0xfe224
 */

int __fastcall sub_10358(int a1, void **a2, _DWORD *a3, int *a4)
{
  int v8; // $s0
  int v9; // $s1
  int v10; // $s4
  char *v11; // $s2
  void *v12; // $v0
  char *v13; // $s2
  int i; // $v0
  bool v15; // dc
  char *v16; // $v1
  int v17; // $v1
  int v18; // $v1
  int v19; // $v1
  int v20; // $v1
  int v21; // $v0
  int result; // $v0
  char *v23; // $s2
  int v24; // $v0

  v8 = 0;
  v9 = *a4;
  v10 = *a3 - *a4;
  while ( 1 )
  {
LABEL_2:
    if ( v10 < 128 )
    {
      v12 = realloc(*a2, *a3 + 4096);
      if ( !v12 )
      {
        if ( !access("/tmp/lg_debug", 0) )
          _nprintf("[get_oneline] Failed to realloc the buffer for reading more!\n");
        goto LABEL_32;
      }
      *a2 = v12;
      v10 += 4096;
      *a3 += 4096;
      v11 = (char *)*a2;
    }
    else
    {
      v11 = (char *)*a2;
    }
    v13 = &v11[v9];
    if ( !dni_fgets(v13, v10, a1) )
      break;
    for ( i = 0; ; ++i )
    {
      v17 = v13[i];
      if ( !v13[i] )
      {
        v10 -= i;
        v8 += i;
        v9 += i;
        goto LABEL_2;
      }
      if ( v17 == 13 )
        break;
      v15 = v17 == 10;
      v16 = &v13[i];
      if ( v15 )
        goto LABEL_17;
    }
    while ( 1 )
    {
      v16 = &v13[i];
LABEL_17:
      v19 = *v16;
      if ( v19 == 34 )
        break;
      v15 = v19 == 39;
      v18 = i | v8;
      if ( v15 || !i )
        goto LABEL_19;
      --i;
    }
    v18 = i | v8;
LABEL_19:
    if ( v18 )
    {
      if ( v8 )
      {
        if ( i )
        {
          v13 += i;
        }
        else
        {
          while ( 1 )
          {
            v20 = *v13;
            if ( v20 == 34 )
              break;
            if ( v20 == 39 || !v8 )
              goto LABEL_31;
            --v8;
            --v13;
            --v9;
          }
          *v13 = 0;
        }
      }
      else
      {
        v13 += i;
      }
LABEL_31:
      v21 = i + 1;
      v8 += v21;
      *v13 = 0;
      v9 += v21;
      goto LABEL_32;
    }
    v8 = 0;
  }
  if ( v8 )
  {
    if ( !access("/tmp/lg_debug", 0) )
      _nprintf("[get_oneline] The Last string line, Remove the '\"' NOW!\n");
    v23 = v13 - 1;
    while ( 2 )
    {
      v24 = *v23;
      if ( v24 == 34 )
      {
        *v23 = 0;
        ++v9;
      }
      else if ( v24 == 39 )
      {
        ++v9;
      }
      else
      {
        if ( v8 )
        {
          --v23;
          --v8;
          --v9;
          continue;
        }
        ++v9;
      }
      break;
    }
  }
LABEL_32:
  result = v8;
  *a4 = v9;
  return result;
}
