/*
 * func-name: sed_items_xss_soap
 * func-address: 0x48fe0
 * callers: 0x4aa94
 * callees: none
 */

char *__fastcall sed_items_xss_soap(char *a1)
{
  char *v1; // $v1
  int v2; // $s1
  int v3; // $a1
  unsigned int v4; // $s6
  _BOOL4 v5; // $s6
  unsigned int v6; // $s6

  v1 = &byte_BD400;
  if ( !a1 )
  {
    byte_BD400 = 0;
    return &byte_BD400;
  }
  v2 = 4 - (_DWORD)&byte_BD400;
  while ( 1 )
  {
    while ( 1 )
    {
      v3 = *a1++;
      if ( !v3 )
      {
LABEL_23:
        *v1 = 0;
        return &byte_BD400;
      }
      if ( (unsigned int)(v1 - &byte_BD400) >= 0x7FFF )
      {
        *v1 = 0;
        return &byte_BD400;
      }
      v4 = (unsigned int)&v1[6 - (_DWORD)&byte_BD400];
      if ( v3 == 34 )
      {
        v5 = v4 < 0x8000;
      }
      else
      {
        v5 = v4 < 0x8000;
        if ( v3 != 39 )
          goto LABEL_8;
      }
      if ( !v5 )
        goto LABEL_23;
LABEL_8:
      if ( v3 == 38 )
        break;
      switch ( v3 )
      {
        case '<':
          v6 = (unsigned int)&v1[v2];
          goto LABEL_25;
        case '>':
          v6 = (unsigned int)&v1[v2];
LABEL_25:
          if ( v6 >= 0x8000 )
          {
            *v1 = 0;
            return &byte_BD400;
          }
LABEL_14:
          switch ( v3 )
          {
            case '<':
              *v1 = 38;
              v1[1] = 108;
              goto LABEL_32;
            case '>':
              *v1 = 38;
              v1[1] = 103;
LABEL_32:
              v1[2] = 116;
              v1[3] = 59;
              v1 += 4;
              break;
            case '\'':
              *v1 = 38;
              v1[1] = 97;
              v1[2] = 112;
              v1[3] = 111;
              v1[4] = 115;
              v1[5] = 59;
              v1 += 6;
              break;
            default:
              *v1++ = v3;
              break;
          }
          break;
        case '"':
          *v1 = 38;
          v1[3] = 111;
          v1[1] = 113;
          v1[4] = 116;
          v1[2] = 117;
          v1[5] = 59;
          v1 += 6;
          break;
        default:
          goto LABEL_14;
      }
    }
    if ( (unsigned int)&v1[5 - (_DWORD)&byte_BD400] >= 0x8000 )
      break;
    *v1 = 38;
    v1[1] = 97;
    v1[2] = 109;
    v1[3] = 112;
    v1[4] = 59;
    v1 += 5;
  }
  *v1 = 0;
  return &byte_BD400;
}
