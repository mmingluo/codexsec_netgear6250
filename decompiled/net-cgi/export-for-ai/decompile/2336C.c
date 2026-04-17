/*
 * func-name: is_valid_wep_passphrase
 * func-address: 0x2336c
 * callers: 0x23460, 0x234d4, 0x417b8
 * callees: 0x50860
 */

int __fastcall is_valid_wep_passphrase(char *a1, int a2, int a3)
{
  int result; // $v0
  char *v6; // $s0
  int v7; // $v1
  int v8; // $v0
  int v10; // $a0

  result = 0;
  v6 = a1;
  if ( a1 )
  {
    v7 = dni_strlen(a1);
    result = 1;
    if ( v7 )
    {
      v8 = 0;
      if ( v7 == a3 )
      {
        while ( 1 )
        {
          if ( v8 >= v7 )
            return 1;
          v10 = (unsigned __int8)*v6++;
          if ( (unsigned int)(v10 - 48) >= 0xA && (unsigned int)(v10 - 65) >= 6 && (unsigned int)(v10 - 97) >= 6 )
            break;
          ++v8;
        }
        return 0;
      }
      else
      {
        result = 0;
        if ( v7 == a2 )
        {
          while ( 1 )
          {
            if ( result >= v7 )
              return 1;
            if ( *v6++ & 0xFFFFFF80 )
              break;
            ++result;
          }
          return 0;
        }
      }
    }
  }
  return result;
}
