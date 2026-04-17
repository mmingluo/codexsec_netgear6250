/*
 * func-name: sub_262C0
 * func-address: 0x262c0
 * callers: 0x266c8
 * callees: 0xfe060, 0xfe168
 */

int sub_262C0(int a1, char *a2, char *a3, ...)
{
  _BYTE *v3; // $a2
  int v4; // $v0
  char *v5; // $v0
  _BYTE *v6; // $a2
  int v7; // $v1
  char *v8; // kr00_4
  va_list v10; // [sp+18h] [-80Ch]
  _BYTE buf[2048]; // [sp+1Ch] [-808h] BYREF
  va_list va; // [sp+834h] [+10h] BYREF

  va_start(va, a3);
  v3 = buf;
  do
  {
    v4 = *a2++;
    *v3++ = v4;
  }
  while ( v4 );
  va_copy(v10, va);
  v5 = a3;
  v6 = v3 - 1;
  if ( a3 )
  {
    do
    {
      do
      {
        v7 = *v5++;
        *v6++ = v7;
      }
      while ( v7 );
      v8 = va_arg(v10, char *);
      v5 = v8;
      --v6;
    }
    while ( v8 );
  }
  write(a1, buf, v6 - buf);
  return _stack_chk_guard;
}
