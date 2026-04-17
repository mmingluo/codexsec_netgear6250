/*
 * func-name: soap_session_table_read
 * func-address: 0x35c18
 * callers: 0x36ae0, 0x36cd0, 0x36df4
 * callees: 0x21be0, 0x35798, 0x35820, 0x507c4, 0x50860, 0x50934, 0x51ba4, 0x51c14, 0xfe02c, 0xfe140, 0xfe168, 0xfe1f8
 */

bool __fastcall soap_session_table_read(int *a1)
{
  int v2; // $s0
  FILE *v3; // $s4
  int *v4; // $v0
  int v5; // $s3
  int *v6; // $s2
  int v7; // $v0
  int v8; // $s3
  int v10; // $v0
  int *v11; // $s2
  int v12; // [sp+24h] [-2C0Ch]
  _BYTE s[10240]; // [sp+2Ch] [-2C04h] BYREF
  _BYTE v14[1024]; // [sp+282Ch] [-404h] BYREF

  memset(s, 0, sizeof(s));
  v12 = uptime();
  v2 = 0;
  soap_session_lock4read((int)"/tmp/soap_sessions.lock");
  *a1 = 0;
  v3 = (FILE *)fopen64("/tmp/soap_sessions", "r");
  if ( v3 )
  {
LABEL_2:
    memset(s, 0, sizeof(s));
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !dni_fgets(s, 10240, v3) )
        {
LABEL_25:
          fclose(v3);
          goto LABEL_26;
        }
        if ( dni_is_begin_with(s, "idle") )
          break;
        if ( v2 )
        {
          if ( dni_is_begin_with(s, "agent") )
          {
            get_info_from_session_file(&a1[180 * v2 - 177], 65, s, "agent", v2);
          }
          else if ( dni_is_begin_with(s, "mac") )
          {
            v8 = 180 * (v2 - 1);
            get_info_from_session_file((char *)&a1[v8 + 19] + 1, 129, s, "mac", v2);
            if ( (unsigned int)dni_strlen((char *)&a1[v8 + 19] + 1) >= 0x12 )
              a1[v8 + 1] = 0;
          }
          else
          {
            if ( !dni_is_begin_with(s, "token") )
            {
              if ( dni_is_begin_with(s, "expire") )
              {
                memset(v14, 0, sizeof(v14));
                get_info_from_session_file(v14, 1024, s, "expire", v2);
                v10 = dni_atoi(v14);
                v11 = &a1[180 * v2 - 180];
                v11[180] = v10;
                if ( v12 - v10 > 0 )
                  v11[1] = 0;
              }
              goto LABEL_2;
            }
            get_info_from_session_file((char *)&a1[180 * v2 - 128] - 2, 513, s, "token", v2);
          }
        }
      }
      if ( v2 < 2 )
        goto LABEL_12;
      v4 = &a1[180 * v2 - 180];
      if ( !v4[1] )
        break;
      if ( !v4[2] )
      {
        --v2;
        goto LABEL_12;
      }
      if ( !*((_BYTE *)v4 + 77) )
      {
        --v2;
        goto LABEL_12;
      }
      if ( !*((_BYTE *)v4 + 206) )
      {
        --v2;
        goto LABEL_12;
      }
      v5 = v2 + 1;
      if ( !v4[180] )
      {
        --v2;
        goto LABEL_12;
      }
LABEL_13:
      if ( v5 >= 257 )
      {
        v2 = v5;
        goto LABEL_25;
      }
      v6 = &a1[180 * v2];
      v6[1] = 1;
      v6[2] = 0;
      *((_BYTE *)v6 + 12) = 0;
      *((_BYTE *)v6 + 77) = 0;
      *((_BYTE *)v6 + 206) = 0;
      v6[180] = 0;
      memset(v14, 0, sizeof(v14));
      get_info_from_session_file(v14, 1024, s, "idle", v5);
      if ( v14[0] )
      {
        v2 = v5;
        v7 = dni_atoi(v14);
        v6[2] = v7;
        if ( v12 - v7 > 0 )
          v6[1] = 0;
      }
    }
    --v2;
LABEL_12:
    v5 = v2 + 1;
    goto LABEL_13;
  }
LABEL_26:
  *a1 = v2;
  soap_session_unlock((int)"/tmp/soap_sessions.lock");
  return *a1 != 0;
}
