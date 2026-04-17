/*
 * func-name: verify_image
 * func-address: 0x1c1ac
 * callers: 0xb9c0, 0x1c45c, 0x1faa8, 0x2a148
 * callees: 0x1be38, 0x50630, 0x50908, 0xfdfe8, 0xfe0f4, 0xfe140, 0xfe168, 0xfe1f4
 */

int __fastcall verify_image(char *file)
{
  int v2; // $v0
  int v3; // $s2
  ssize_t v4; // $v0
  ssize_t v5; // $s0
  int v6; // $s1
  ssize_t i; // $v0
  _BYTE *v8; // $v1
  int v9; // $s0
  int result; // $v0
  _BYTE s[1032]; // [sp+1Ch] [-408h] BYREF

  memset(s, 0, 0x400u);
  v2 = open(file, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 10007;
    goto LABEL_15;
  }
  v4 = read(v2, s, 0x40u);
  v5 = v4;
  if ( v4 <= 0 )
  {
    v6 = 0;
LABEL_11:
    v9 = 10007;
    goto LABEL_12;
  }
  v6 = 0;
  s[v4] = 0;
  if ( dni_strcasestr(s, upg_mod) )
  {
    do
    {
      for ( i = 0; ; ++i )
      {
        v8 = &s[i];
        if ( i >= v5 )
          break;
        v6 = (unsigned __int8)(v6 + *v8);
      }
      v5 = read(v3, s, 0x400u);
    }
    while ( v5 > 0 );
    if ( v6 != 255 )
    {
      v6 = 0;
      v9 = 10004;
      _nprintf("The image has bad check-sum!\n");
      goto LABEL_12;
    }
    v6 = 1;
    goto LABEL_11;
  }
  v9 = 10005;
  _nprintf("Not match %s!!!\n");
LABEL_12:
  close(v3);
  result = 1;
  if ( !v6 )
  {
LABEL_15:
    upgrade_status(v9);
    return 0;
  }
  return result;
}
