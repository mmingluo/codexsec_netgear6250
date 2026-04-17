/*
 * func-name: sub_3A090
 * func-address: 0x3a090
 * callers: none
 * callees: 0x507dc, 0xfdfe0, 0xfe168
 */

int __fastcall sub_3A090(char *a1)
{
  char *v1; // $s4
  char *v3; // $s0
  int i; // $s3
  const char **j; // $s2
  char s[1024]; // [sp+1Ch] [-404h] BYREF

  v1 = a1;
  v3 = s;
LABEL_2:
  for ( i = *v1; ; i = *v1 )
  {
    ++v1;
    if ( !i )
      break;
    for ( j = (const char **)&unk_7FC40; *(_BYTE *)j; j += 2 )
    {
      if ( *(char *)j == i )
      {
        v3 += sprintf(v3, "%s", j[1]);
        break;
      }
    }
    if ( !*(_BYTE *)j )
    {
      *v3++ = i;
      goto LABEL_2;
    }
  }
  *v3 = 0;
  dni_strlcpy(a1, s, 256);
  return _stack_chk_guard;
}
