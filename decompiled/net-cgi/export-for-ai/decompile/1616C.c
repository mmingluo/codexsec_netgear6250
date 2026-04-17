/*
 * func-name: browser_language
 * func-address: 0x1616c
 * callers: 0x1634c, 0x163bc, 0x164c8, 0x16510, 0x18e44, 0x3b624, 0x44694
 * callees: 0x5078c, 0x507dc, 0xfe0fc, 0xfe168
 */

void *browser_language()
{
  char *v0; // $s0
  int i; // $v0
  char **v2; // $s1
  char v3; // $v0
  const char *v4; // $s2
  const char *v5; // $a3
  char v7[4]; // [sp+18h] [-1Ch] BYREF
  _BYTE v8[16]; // [sp+1Ch] [-18h] BYREF

  v0 = &accept_lang;
  if ( accept_lang )
  {
    for ( i = accept_lang; i; i = *v0 )
    {
      v2 = alangs;
      v7[0] = i;
      v3 = v0[1];
      v0 += 2;
      v7[1] = v3;
      while ( 1 )
      {
        v4 = *v2;
        if ( !*v2 )
          break;
        if ( !strncasecmp(v7, "no", 2u) || !strncasecmp(v7, "nb", 2u) || !strncasecmp(v7, "nn", 2u) )
        {
          dni_strlcpy(v8, "Norwegian", 15);
          v5 = v8;
          goto LABEL_15;
        }
        if ( !strncasecmp(v7, v4, 2u) )
        {
          v5 = v2[1];
          goto LABEL_15;
        }
        v2 += 5;
      }
      v5 = 0;
LABEL_15:
      while ( *v0 != 44 )
      {
        if ( !*v0 )
          goto LABEL_17;
        ++v0;
      }
      ++v0;
LABEL_17:
      if ( v5 )
        goto LABEL_19;
    }
  }
  v5 = "English";
LABEL_19:
  dni_snprintf(&unk_999C8, 32, "%s", v5);
  return &unk_999C8;
}
