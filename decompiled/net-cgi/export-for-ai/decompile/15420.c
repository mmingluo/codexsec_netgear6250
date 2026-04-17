/*
 * func-name: sed_items
 * func-address: 0x15420
 * callers: 0x155d0, 0x4a32c, 0x4a5d0
 * callees: none
 */

char *__fastcall sed_items(char *a1)
{
  char *v1; // $v1
  int v2; // $t9
  int v3; // $a1
  unsigned int v4; // $s1
  _BOOL4 v5; // $s1

  v1 = &byte_919B4;
  if ( !a1 )
  {
    byte_919B4 = 0;
    return &byte_919B4;
  }
  v2 = 2 - (_DWORD)&byte_919B4;
  while ( 1 )
  {
    v3 = *a1++;
    if ( !v3 )
      break;
    if ( (unsigned int)(v1 - &byte_919B4) >= 0x7FFF )
    {
      *v1 = 0;
      return &byte_919B4;
    }
    v4 = (unsigned int)&v1[v2];
    if ( v3 == 92 )
      goto LABEL_35;
    v5 = v4 < 0x8000;
    switch ( v3 )
    {
      case '"':
LABEL_36:
        if ( !v5 )
        {
          *v1 = 0;
          return &byte_919B4;
        }
        switch ( v3 )
        {
          case '\\':
            *v1 = 92;
            v1[1] = 92;
            v1 += 2;
            break;
          case '"':
            *v1 = 92;
            v1[1] = 34;
            v1 += 2;
            break;
          case '/':
            *v1 = 92;
            v1[1] = 47;
            v1 += 2;
            break;
          default:
            goto LABEL_22;
        }
        break;
      case '/':
        v4 = (unsigned int)&v1[v2];
LABEL_35:
        v5 = v4 < 0x8000;
        goto LABEL_36;
      case '(':
        v4 = (unsigned int)&v1[v2];
        goto LABEL_35;
      case ')':
        v4 = (unsigned int)&v1[v2];
        goto LABEL_35;
      case '#':
        v4 = (unsigned int)&v1[v2];
        goto LABEL_35;
      case '&':
        v4 = (unsigned int)&v1[v2];
        goto LABEL_35;
      case '<':
        v4 = (unsigned int)&v1[v2];
        goto LABEL_35;
      case '>':
        v4 = (unsigned int)&v1[v2];
        goto LABEL_35;
      default:
LABEL_22:
        switch ( v3 )
        {
          case '(':
            *v1 = 92;
            v1[1] = 40;
            v1 += 2;
            break;
          case ')':
            *v1 = 92;
            v1[1] = 41;
            v1 += 2;
            break;
          case '#':
            *v1 = 92;
            v1[1] = 35;
            v1 += 2;
            break;
          case '&':
            *v1 = 92;
            v1[1] = 38;
            v1 += 2;
            break;
          case '<':
            *v1 = 92;
            v1[1] = 60;
            v1 += 2;
            break;
          case '>':
            *v1 = 92;
            v1[1] = 62;
            v1 += 2;
            break;
          default:
            *v1++ = v3;
            break;
        }
        break;
    }
  }
  *v1 = 0;
  return &byte_919B4;
}
