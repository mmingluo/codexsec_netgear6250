/*
 * func-name: dni_itoa
 * func-address: 0x5097c
 * callers: 0x2510c, 0x327a8
 * callees: 0x5078c, 0x50958, 0xfe140, 0xfe168
 */

char *__fastcall dni_itoa(int a1)
{
  const char *v2; // $a0
  char s[64]; // [sp+1Ch] [-44h] BYREF

  memset(s, 0, sizeof(s));
  if ( a1 )
  {
    dni_snprintf(s, 0x40u, "%d", a1);
    v2 = s;
  }
  else
  {
    v2 = "";
  }
  return dni_strdup(v2);
}
