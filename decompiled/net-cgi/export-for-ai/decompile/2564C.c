/*
 * func-name: is_german_french
 * func-address: 0x2564c
 * callers: 0x25934
 * callees: 0x50860
 */

int __fastcall is_german_french(char *a1, int a2, int a3)
{
  char *v3; // $s1
  int v5; // $v0
  int v6; // $v1
  int v7; // $a3
  int v8; // $a2
  int v9; // $a0
  int i; // $a1
  bool v11; // dc
  int v12; // $v1

  v3 = a1;
  v5 = dni_strlen(a1);
  v6 = 0;
  if ( v5 >= a2 )
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for ( i = 0; ; ++i )
    {
      v6 = 1;
      if ( i >= v5 )
        return v6;
      v12 = *v3;
      if ( v12 == -61 )
      {
        v8 = 2;
        goto LABEL_8;
      }
      if ( v12 == -59 )
      {
        v7 = 2;
        goto LABEL_8;
      }
      if ( v8 == 2 )
        break;
      if ( v7 == 2 )
      {
        if ( (unsigned int)(v12 + 110) >= 2 )
        {
          v11 = v12 != -72;
          v6 = 0;
          if ( v11 )
            return v6;
          ++v9;
        }
        else
        {
          ++v9;
        }
        v7 = 0;
      }
      else
      {
        v11 = (*(_WORD *)(_ctype_b + 2 * v12) & 0x40) == 0;
        v6 = 0;
        if ( v11 )
          return v6;
        ++v9;
      }
LABEL_8:
      ++v3;
      if ( a3 < v9 )
        return 0;
    }
    if ( (unsigned int)(v12 + 122) >= 2 )
    {
      switch ( v12 )
      {
        case -120:
          ++v9;
          break;
        case -119:
          ++v9;
          break;
        case -118:
          ++v9;
          break;
        case -117:
          ++v9;
          break;
        case -114:
          ++v9;
          break;
        case -113:
          ++v9;
          break;
        case -101:
          ++v9;
          break;
        case -100:
          ++v9;
          break;
        case -69:
          ++v9;
          break;
        case -68:
          ++v9;
          break;
        case -128:
          ++v9;
          break;
        case -126:
          ++v9;
          break;
        case -124:
          ++v9;
          break;
        case -108:
          ++v9;
          break;
        default:
          if ( v12 != -106 )
          {
            if ( v12 == -103 )
            {
              ++v9;
              break;
            }
            if ( v12 != -94 )
            {
              switch ( v12 )
              {
                case -97:
                  ++v9;
                  break;
                case -96:
                  ++v9;
                  break;
                case -90:
                  ++v9;
                  break;
                case -89:
                  ++v9;
                  break;
                case -88:
                  ++v9;
                  break;
                case -87:
                  ++v9;
                  break;
                case -86:
                  ++v9;
                  break;
                case -85:
                  ++v9;
                  break;
                case -82:
                  ++v9;
                  break;
                case -81:
                  ++v9;
                  break;
                case -92:
                  ++v9;
                  break;
                case -76:
                  ++v9;
                  break;
                case -74:
                  ++v9;
                  break;
                case -71:
                  ++v9;
                  break;
                case -65:
                  ++v9;
                  break;
                default:
                  return 0;
              }
              break;
            }
          }
          ++v9;
          break;
      }
    }
    else
    {
      ++v9;
    }
    v8 = 0;
    goto LABEL_8;
  }
  return v6;
}
