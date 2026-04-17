/*
 * func-name: soap_block_table_read
 * func-address: 0x37020
 * callers: 0x37400, 0x37530, 0x37738
 * callees: 0x21be0, 0x35798, 0x35820, 0x507c4, 0x50860, 0x50934, 0x51ba4, 0x51c14, 0xfe02c, 0xfe140, 0xfe168, 0xfe1f8
 */

bool __fastcall soap_block_table_read(int *a1)
{
  int v2; // $s0
  FILE *v3; // $s4
  int *v4; // $v0
  int *v5; // $s2
  int v6; // $s3
  int v8; // $v0
  int *v9; // $s2
  bool v10; // dc
  int v11; // [sp+24h] [-2C0Ch]
  _BYTE s[10240]; // [sp+2Ch] [-2C04h] BYREF
  _BYTE v13[1024]; // [sp+282Ch] [-404h] BYREF

  memset(s, 0, sizeof(s));
  v11 = uptime();
  v2 = 0;
  soap_session_lock4read((int)"/tmp/soap_block_table.lock");
  *a1 = 0;
  v3 = (FILE *)fopen64("/tmp/soap_block_table", "r");
  if ( v3 )
  {
LABEL_2:
    memset(s, 0, sizeof(s));
    while ( dni_fgets(s, 10240, v3) )
    {
      if ( dni_is_begin_with(s, "count") )
      {
        if ( v2 >= 2 )
        {
          v4 = &a1[52 * v2 - 52];
          if ( v4[1] )
          {
            if ( v4[2] )
            {
              if ( !*((_BYTE *)v4 + 77) )
                --v2;
            }
            else
            {
              --v2;
            }
          }
          else
          {
            --v2;
          }
        }
        if ( v2 + 1 >= 257 )
        {
          ++v2;
          break;
        }
        v5 = &a1[52 * v2];
        v5[1] = 1;
        v5[2] = 0;
        *((_BYTE *)v5 + 12) = 0;
        *((_BYTE *)v5 + 77) = 0;
        v5[52] = 0;
        memset(v13, 0, sizeof(v13));
        get_info_from_session_file(v13, 1024, s, "count", v2 + 1);
        if ( v13[0] )
        {
          ++v2;
          v5[2] = dni_atoi(v13);
        }
      }
      else if ( v2 )
      {
        if ( dni_is_begin_with(s, "agent") )
        {
          get_info_from_session_file(&a1[52 * v2 - 49], 65, s, "agent", v2);
        }
        else if ( dni_is_begin_with(s, "mac") )
        {
          v6 = 52 * (v2 - 1);
          get_info_from_session_file((char *)&a1[v6 + 19] + 1, 129, s, "mac", v2);
          if ( dni_strlen((char *)&a1[v6 + 19] + 1) != 17 )
            a1[v6 + 1] = 0;
        }
        else
        {
          if ( !dni_is_begin_with(s, "locked_time") )
            goto LABEL_2;
          memset(v13, 0, sizeof(v13));
          get_info_from_session_file(v13, 1024, s, "locked_time", v2);
          v8 = dni_atoi(v13);
          v9 = &a1[52 * v2 - 52];
          v10 = v9[2] < 5;
          v9[52] = v8;
          if ( !v10 && v11 - v8 > 0 )
          {
            v9[1] = 0;
            v9[2] = 0;
          }
        }
      }
    }
    fclose(v3);
  }
  *a1 = v2;
  soap_session_unlock((int)"/tmp/soap_block_table.lock");
  return *a1 != 0;
}
