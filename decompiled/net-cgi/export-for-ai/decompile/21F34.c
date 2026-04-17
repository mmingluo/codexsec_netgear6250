/*
 * func-name: sub_21F34
 * func-address: 0x21f34
 * callers: none
 * callees: 0xfdffc, 0xfe01c, 0xfe030, 0xfe050, 0xfe168, 0xfe1f4
 */

bool __fastcall sub_21F34(char *src, int a2, const char *a3, const char *a4)
{
  _BOOL4 v8; // $s1
  int v9; // $s0
  __int16 v11; // $v0
  char dest[16]; // [sp+1Ch] [-28h] BYREF
  __int16 v13; // [sp+2Ch] [-18h]
  in_addr inp; // [sp+30h] [-14h] BYREF

  v8 = 0;
  v9 = socket(2, 1, 0);
  if ( v9 >= 0 )
  {
    strncpy(dest, src, 0x10u);
    if ( a2 )
    {
      if ( ioctl(v9, 0x8913u, dest) < 0 )
        goto LABEL_7;
      v11 = a2 == 1 ? v13 | 0x41 : v13 & 0xFFFE;
      v13 = v11;
      v8 = 0;
      if ( ioctl(v9, 0x8914u, dest) < 0 )
        goto LABEL_7;
      if ( !a3 )
        goto LABEL_5;
    }
    else if ( !a3 )
    {
      goto LABEL_5;
    }
    v13 = 2;
    inet_aton(a3, &inp);
    v8 = 0;
    if ( ioctl(v9, 0x8916u, dest) < 0 )
    {
LABEL_7:
      close(v9);
      return v8;
    }
LABEL_5:
    v8 = 1;
    if ( a4 )
    {
      v13 = 2;
      inet_aton(a4, &inp);
      v8 = ioctl(v9, 0x891Cu, dest) >= 0;
    }
    goto LABEL_7;
  }
  return v8;
}
