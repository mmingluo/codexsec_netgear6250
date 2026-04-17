/*
 * func-name: ssid_name_to_get
 * func-address: 0x4ffe4
 * callers: 0x241a8, 0x242e0, 0x417b8, 0x4a9d0
 * callees: none
 */

void *__fastcall ssid_name_to_get(char *a1)
{
  _BYTE *v1; // $v1
  int v2; // $a2
  int v3; // $t1
  int v4; // $t1

  v1 = &unk_FC410;
  while ( 1 )
  {
    v2 = *a1;
    if ( !*a1 )
      break;
    if ( v2 != 92 )
    {
      *v1 = v2;
      goto LABEL_2;
    }
    v3 = a1[1];
    if ( v3 == 92 )
    {
      v4 = a1[2];
      if ( v4 == 92 && a1[3] == 96 )
      {
        *v1 = 96;
        a1 += 4;
        ++v1;
      }
      else
      {
        if ( v4 != 92 )
        {
          *v1 = 92;
          goto LABEL_2;
        }
        if ( a1[3] == 92 )
        {
          *v1 = 92;
          a1 += 4;
          ++v1;
        }
        else
        {
          *v1 = 92;
LABEL_2:
          ++a1;
          ++v1;
        }
      }
    }
    else
    {
      if ( v3 != 34 )
      {
        *v1 = 92;
        goto LABEL_2;
      }
      *v1 = 34;
      a1 += 2;
      ++v1;
    }
  }
  *v1 = 0;
  return &unk_FC410;
}
