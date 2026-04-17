/*
 * func-name: show_wifi_list
 * func-address: 0x4b1b0
 * callers: 0x2e87c, 0x4ba50
 * callees: 0x33150, 0x4adcc, 0x4b01c, 0x5078c, 0x507c4, 0x507dc, 0x50808, 0x50860, 0x508b0, 0x51244, 0x51278, 0xfe02c, 0xfe0ec, 0xfe140, 0xfe14c, 0xfe168, 0xfe188, 0xfe1b4, 0xfe1c8, 0xfe1f8
 */

void *__fastcall show_wifi_list(FILE *a1, unsigned int a2)
{
  FILE *v2; // $s2
  int v4; // $v0
  void *result; // $v0
  int v6; // $v0
  int v7; // $s7
  int v8; // $s5
  int *v9; // $s3
  int v10; // $s6
  int *v11; // $s0
  int i; // $s4
  int *v13; // $s0
  int v14; // $s3
  int v15; // $fp
  char *v16; // $s6
  const char *v17; // $s4
  char *v18; // $v0
  char *v19; // $s3
  const char *v20; // $s0
  int v21; // $s6
  const char *aplist_xss; // $v0
  char *v23; // $a0
  const char *v24; // $a1
  const char *v25; // $v0
  int v26; // $s0
  int *v27; // $s4
  int j; // $s6
  _BOOL4 v29; // $s1
  char *v30; // $a0
  const char *v31; // $a0
  const char *v32; // [sp+40h] [-F588h]
  const char *v33; // [sp+44h] [-F584h]
  const char *v34; // [sp+48h] [-F580h]
  char s[61200]; // [sp+54h] [-F574h] BYREF
  char v37[1024]; // [sp+EF64h] [-664h] BYREF
  char v38[256]; // [sp+F364h] [-264h] BYREF
  _BYTE v39[200]; // [sp+F464h] [-164h] BYREF
  char v40[128]; // [sp+F52Ch] [-9Ch] BYREF
  char v41[12]; // [sp+F5ACh] [-1Ch] BYREF
  char _F5B8[20]; // [sp+F5B8h] [-10h] BYREF

  memset(s, 0, sizeof(s));
  v4 = cat_file("/tmp/scan_setup_2G");
  result = (void *)dni_strcasecmp(v4, "0");
  if ( result )
  {
    v6 = cat_file("/tmp/scan_setup_5G");
    result = (void *)dni_strcasecmp(v6, "0");
    if ( result )
    {
      if ( !a2 || a2 == 3 )
      {
        v23 = "/tmp/scan_result";
      }
      else
      {
        if ( a2 != 1 )
        {
          if ( a2 == 2 )
          {
LABEL_73:
            v23 = "/tmp/scan_result_5G";
            goto LABEL_24;
          }
          if ( a2 != 5 )
          {
            if ( a2 != 6 )
              goto LABEL_10;
            goto LABEL_73;
          }
        }
        v23 = "/tmp/scan_result_2.4G";
      }
LABEL_24:
      v2 = (FILE *)fopen64(v23, "r");
LABEL_10:
      v7 = 0;
      if ( v2 )
        goto LABEL_11;
      if ( !a2 || a2 == 3 )
      {
        v30 = "/tmp/scan_result.bak";
      }
      else
      {
        if ( a2 != 1 )
        {
          v7 = 1;
          if ( a2 == 2 )
            v2 = (FILE *)fopen64("/tmp/scan_result_5G.bak", "r");
LABEL_11:
          if ( a2 < 3 )
            fputs("{\n\t\"list\":[\n", a1);
          v8 = 0;
          if ( v2 )
          {
            while ( dni_fgets(v38, 256, v2) )
            {
              delete_end_n(v38);
              v9 = stringSplit(v38, "&*#=");
              v10 = *v9;
              dni_snprintf(v37, 1024, "%s", (const char *)v9[2]);
              if ( v10 >= 3 )
              {
                v11 = v9;
                for ( i = 0; ; ++i )
                {
                  ++v11;
                  if ( i >= v10 - 2 )
                    break;
                  dni_snprintf(v37, 1024, "%s=%s", v37, (const char *)v11[2]);
                }
              }
              free(v9);
              v13 = stringSplit(v37, "#&");
              v14 = *v13;
              v33 = (const char *)v13[1];
              dni_snprintf(v40, 128, "%s", (const char *)v13[2]);
              v15 = v13[4];
              v16 = (char *)v13[5];
              v17 = (const char *)v13[6];
              v34 = (const char *)v13[7];
              v32 = (const char *)v13[3];
              if ( v14 >= 8 )
              {
                v33 = (const char *)v13[1];
                dni_snprintf(v40, 128, "%s", v40);
                v27 = v13;
                for ( j = 0; ; ++j )
                {
                  ++v27;
                  if ( j >= v14 - 7 )
                    break;
                  dni_snprintf(v40, 128, "%s#&%s", v40, (const char *)v27[2]);
                }
                v32 = (const char *)v13[v14 - 4];
                v15 = v13[v14 - 3];
                v16 = (char *)v13[v14 - 2];
                v17 = (const char *)v13[v14 - 1];
                v34 = (const char *)v13[v14];
              }
              free(v13);
              v19 = strtok(v16, "|");
              v18 = strtok(0, "|");
              v20 = strtok(v18, "-");
              if ( v20 == "" )
              {
                if ( a2 < 3 )
                  v20 = "NO";
                else
                  v20 = "None";
              }
              v21 = dni_strlen(v15);
              dni_strlcpy(_F5B8, v15, 10);
              _F5B8[v21 - 1] = 0;
              if ( a2 >= 3 )
              {
                if ( dni_strcasecmp(v17, "G") )
                {
                  if ( dni_strcasecmp(v17, "GN40P") && dni_strcasecmp(v17, "GN40M") && dni_strcasecmp(v17, "GN40") )
                    v24 = "HT40";
                  else
                    v24 = "HT20";
                }
                else
                {
                  v24 = "Legacy";
                }
                dni_strlcpy(v41, v24, 12);
                v25 = (const char *)::aplist_xss(v40);
                dni_snprintf(v39, 200, "@%d;%s;%s;%s;%s;%s;%s;%s", v8, v25, v19, v41, v32, _F5B8, v33, v34);
                v26 = dni_strlen(s);
                if ( (unsigned int)(dni_strlen(v39) + v26) >= 0xEF11 )
                  break;
                dni_strlcat(s, v39, 61200);
                ++v8;
              }
              else
              {
                ++v8;
                aplist_xss = (const char *)config_get_aplist_xss(v40);
                fprintf(
                  a1,
                  "\t{\"ssid\":\"%s\", \"channel\":\"%s\", \"signal\":\"%s\", \"security\":\"%s\", \"sectype\":\"%s\", \""
                  "mode\":\"%s\", \"mac\":\"%s\", \"vie\":\"%s\"},\n",
                  aplist_xss,
                  v32,
                  _F5B8,
                  v19,
                  v20,
                  v17,
                  v33,
                  v34);
              }
            }
            fclose(v2);
          }
          if ( a2 >= 3 )
            result = (void *)dni_snprintf(&unk_ED400, 61200, "%d%s", v8, s);
          else
            result = (void *)fputs(
                               "{\"ssid\":\"\", \"channel\":\"\", \"signal\":\"\", \"security\":\"\", \"sectype\":\"\", \""
                               "mode\":\"\", \"mak\":\"\", \"vie\":\"\"}]}\n"
                               "\n",
                               a1);
          if ( v7 )
          {
            if ( !v8 )
            {
              v29 = a2 < 3;
              goto LABEL_61;
            }
            if ( !a2 || a2 == 3 )
            {
              v31 = "cp /tmp/scan_result.bak /tmp/scan_result";
            }
            else if ( a2 == 1 )
            {
              v31 = "cp /tmp/scan_result_2.4G.bak /tmp/scan_result_2.4G";
            }
            else
            {
              result = &handler + 2;
              if ( a2 != 2 )
              {
                v29 = a2 < 3;
                goto LABEL_61;
              }
              v31 = "cp /tmp/scan_result_5G.bak /tmp/scan_result_5G";
            }
          }
          else
          {
            if ( !v8 )
            {
              v29 = a2 < 3;
              goto LABEL_61;
            }
            if ( !a2 || a2 == 3 )
            {
              v31 = "cp /tmp/scan_result /tmp/scan_result.bak";
            }
            else if ( a2 == 1 )
            {
              v31 = "cp /tmp/scan_result_2.4G /tmp/scan_result_2.4G.bak";
            }
            else
            {
              result = &handler + 2;
              if ( a2 != 2 )
              {
                v29 = a2 < 3;
                goto LABEL_61;
              }
              v31 = "cp /tmp/scan_result_5G /tmp/scan_result_5G.bak";
            }
          }
          v29 = a2 < 3;
          result = (void *)system(v31);
LABEL_61:
          if ( !v29 )
            return &unk_ED400;
          return result;
        }
        v30 = "/tmp/scan_result_2.4G.bak";
      }
      v7 = 1;
      v2 = (FILE *)fopen64(v30, "r");
      goto LABEL_11;
    }
  }
  return result;
}
