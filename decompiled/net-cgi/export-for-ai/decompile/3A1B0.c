/*
 * func-name: sub_3A1B0
 * func-address: 0x3a1b0
 * callers: none
 * callees: 0x5078c, 0x507c4, 0x507dc, 0x50860, 0x508b0, 0x508dc, 0xfdf8c, 0xfe02c, 0xfe168, 0xfe1f0, 0xfe1f8
 */

int sub_3A1B0()
{
  FILE *v0; // $s2
  int result; // $v0
  char *v2; // $v0
  char *v3; // $s4
  char *v4; // $v0
  char *v5; // $s5
  char *v6; // $v0
  char *v7; // $s6
  char *v8; // $v0
  char *v9; // $s7
  char *v10; // $v0
  const char *v11; // $s1
  _BYTE *v12; // $v0
  _DWORD *v13; // $s0
  int v14; // $v0
  char s[256]; // [sp+1Ch] [-104h] BYREF

  v0 = (FILE *)fopen64("/tmp/upnp_pmlist", "r");
  result = -2;
  if ( v0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !dni_fgets(s, 256, v0) )
        {
          fclose(v0);
          return 0;
        }
        v2 = strchr(s, 59);
        if ( v2 )
        {
          v3 = v2 + 1;
          *v2 = 0;
          v4 = strchr(v2 + 1, 59);
          if ( v4 )
          {
            v5 = v4 + 1;
            *v4 = 0;
            v6 = strchr(v4 + 1, 59);
            if ( v6 )
            {
              v7 = v6 + 1;
              *v6 = 0;
              v8 = strchr(v6 + 1, 59);
              if ( v8 )
              {
                v9 = v8 + 1;
                *v8 = 0;
                v10 = strchr(v8 + 1, 59);
                if ( v10 )
                {
                  v11 = v10 + 1;
                  *v10 = 0;
                  v12 = (_BYTE *)dni_strstr(v10 + 1, "; @#$&*!");
                  if ( v12 )
                    break;
                }
              }
            }
          }
        }
      }
      *v12 = 0;
      v13 = malloc(0x88u);
      if ( !v13 )
        break;
      if ( dni_strcasecmp(s, "YES") )
        *v13 = 0;
      else
        *v13 = 1;
      dni_strlcpy(v13 + 1, v3, 8);
      dni_strlcpy(v13 + 3, v5, 8);
      dni_strlcpy(v13 + 5, v7, 8);
      dni_strlcpy(v13 + 7, v9, 32);
      if ( (unsigned int)dni_strlen(v11) >= 0x41 )
        v11 = "";
      dni_snprintf(v13 + 15, 65, "%s", v11);
      v14 = portmap_tail;
      if ( portmap_tail )
      {
        *(_DWORD *)(portmap_tail + 132) = v13;
        portmap_tail = (int)v13;
        v13[32] = v14;
        v13[33] = 0;
      }
      else
      {
        portmap_tail = (int)v13;
        v13[32] = 0;
        v13[33] = 0;
        portmap_head = (int)v13;
      }
    }
    fclose(v0);
    return -1;
  }
  return result;
}
