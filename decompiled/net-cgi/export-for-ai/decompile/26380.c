/*
 * func-name: sub_26380
 * func-address: 0x26380
 * callers: 0x266c8
 * callees: 0xfe0f4, 0xfe1dc
 */

char *__fastcall sub_26380(int fd, char *s)
{
  ssize_t v4; // $v0
  char *v5; // $v1
  char *v6; // $v0
  int v7; // $s1
  char *v8; // $v0

  while ( 1 )
  {
    v4 = read(fd, s, 0x7FFu);
    if ( v4 < 4 )
      break;
    s[v4] = 0;
    v5 = &s[v4 - 1];
    if ( *v5 == 10 )
      *v5 = 0;
    v6 = &s[v4 - 2];
    if ( *v6 == 13 )
      *v6 = 0;
    v7 = _ctype_b;
    if ( (*(_WORD *)(_ctype_b + 2 * *s) & 8) != 0 && s[3] == 32 )
      return s;
    v8 = strrchr(s, 10);
    if ( v8 && (*(_WORD *)(v7 + 2 * v8[1]) & 8) != 0 && v8[4] == 32 )
      return v8 + 1;
  }
  return 0;
}
