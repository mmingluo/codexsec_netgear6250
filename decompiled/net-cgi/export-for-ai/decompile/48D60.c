/*
 * func-name: sed_items_xss
 * func-address: 0x48d60
 * callers: 0x157c8, 0x46174, 0x46298, 0x48638, 0x4a3a8, 0x4a9d0
 * callees: none
 */

char *__fastcall sed_items_xss(char *a1)
{
  char *v1; // $v1
  int v2; // $s5
  int v3; // $s4
  int v4; // $a1
  unsigned int v5; // $s7
  _BOOL4 v6; // $s7
  unsigned int v7; // $s7

  v1 = &byte_B5400;
  if ( !a1 )
  {
    byte_B5400 = 0;
    return &byte_B5400;
  }
  v2 = 5 - (_DWORD)&byte_B5400;
  v3 = 4 - (_DWORD)&byte_B5400;
  while ( 1 )
  {
    v4 = *a1++;
    if ( !v4 )
    {
LABEL_42:
      *v1 = 0;
      return &byte_B5400;
    }
    if ( (unsigned int)(v1 - &byte_B5400) >= 0x7FFF )
    {
      *v1 = 0;
      return &byte_B5400;
    }
    v5 = (unsigned int)&v1[v2];
    if ( v4 != 92 )
    {
      v6 = v5 < 0x8000;
      switch ( v4 )
      {
        case '"':
          goto LABEL_45;
        case '(':
          v5 = (unsigned int)&v1[v2];
          break;
        case ')':
          v5 = (unsigned int)&v1[v2];
          break;
        case '#':
          v5 = (unsigned int)&v1[v2];
          break;
        case '&':
          v5 = (unsigned int)&v1[v2];
          break;
        case '\'':
          v5 = (unsigned int)&v1[v2];
          break;
        default:
          goto LABEL_18;
      }
    }
    v6 = v5 < 0x8000;
LABEL_45:
    if ( !v6 )
      break;
LABEL_18:
    if ( v4 == 60 )
    {
      v7 = (unsigned int)&v1[v3];
      goto LABEL_41;
    }
    if ( v4 == 62 )
    {
      v7 = (unsigned int)&v1[v3];
LABEL_41:
      if ( v7 >= 0x8000 )
        goto LABEL_42;
    }
    switch ( v4 )
    {
      case '\\':
        v1[2] = 57;
        *v1 = 38;
        v1[1] = 35;
        v1[3] = 50;
        goto LABEL_47;
      case '"':
        v1[2] = 51;
        *v1 = 38;
        v1[1] = 35;
        v1[3] = 52;
        goto LABEL_47;
      case '(':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 48;
        goto LABEL_47;
      case ')':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 52;
        v1[3] = 49;
        goto LABEL_47;
      case '#':
        v1[1] = 35;
        v1[2] = 51;
        *v1 = 38;
        v1[3] = 53;
        goto LABEL_47;
      case '&':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 56;
LABEL_47:
        v1[4] = 59;
        v1 += 5;
        break;
      case '<':
        *v1 = 38;
        v1[1] = 108;
        goto LABEL_48;
      case '>':
        *v1 = 38;
        v1[1] = 103;
LABEL_48:
        v1[2] = 116;
        v1[3] = 59;
        v1 += 4;
        break;
      case '\'':
        *v1 = 38;
        v1[1] = 35;
        v1[2] = 51;
        v1[3] = 57;
        v1[4] = 59;
        v1 += 5;
        break;
      default:
        *v1++ = v4;
        break;
    }
  }
  *v1 = 0;
  return &byte_B5400;
}
