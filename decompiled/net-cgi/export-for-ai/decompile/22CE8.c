/*
 * func-name: get_board_info
 * func-address: 0x22ce8
 * callers: 0x15114
 * callees: 0x507c4, 0x507dc, 0x508dc, 0x51128, 0x51278, 0x51338, 0xfe140, 0xfe164, 0xfe168
 */

char *__fastcall get_board_info(int a1, int a2)
{
  int v4; // $v0
  char *result; // $v0
  FILE *v6; // $s2
  int v7; // $v0
  int v8; // $v1
  _BYTE *v9; // $a1
  int v10; // $a0
  _BYTE *i; // $v0
  _BYTE v12[512]; // [sp+1Ch] [-204h] BYREF

  memset(&byte_9AFB8, 0, 0x100u);
  if ( a2 )
  {
    v4 = cat_file(a2);
    dni_strlcpy(&byte_9AFB8, v4, 256);
  }
  if ( byte_9AFB8 )
    return &byte_9AFB8;
  result = (char *)dni_popen(a1, "r");
  v6 = (FILE *)result;
  if ( result )
  {
    dni_fgets(v12, 512, result);
    v7 = dni_strstr(v12, ":");
    v8 = 0;
    if ( v7 )
      v8 = dni_strstr(v12, ":") - (_DWORD)v12 + 1;
    do
    {
      v9 = &v12[v8];
      v10 = (char)v12[v8++];
    }
    while ( v10 == 32 );
    for ( i = v9; *i != 10 && *i; ++i )
      ;
    *i = 0;
    dni_strlcpy(&byte_9AFB8, v9, 256);
    if ( a2 )
      echo_set(&byte_9AFB8);
    pclose(v6);
    return &byte_9AFB8;
  }
  return result;
}
