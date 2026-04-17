/*
 * func-name: sub_327A8
 * func-address: 0x327a8
 * callers: none
 * callees: 0x284f0, 0x286cc, 0x32668, 0x4b01c, 0x5078c, 0x507c4, 0x507dc, 0x50808, 0x50834, 0x50860, 0x508b0, 0x508dc, 0x50934, 0x5097c, 0x51244, 0x51278, 0xfe02c, 0xfe140, 0xfe168, 0xfe1c8, 0xfe1f8
 */

int __fastcall sub_327A8(FILE *a1, int a2, _DWORD *a3)
{
  const char *NameValue; // $s1
  int v5; // $s0
  int v6; // $v0
  int v8; // $v0
  int v9; // $v0
  int v10; // $a0
  int i; // $s6
  FILE *v12; // $s5
  int v13; // $fp
  int *v14; // $s2
  int v15; // $s4
  int *v16; // $s0
  int j; // $s3
  int v18; // $s0
  int v19; // $s2
  int v20; // $s3
  int v21; // $s7
  int v22; // $s4
  char **m; // $s0
  int v24; // $s0
  char *v25; // $a1
  const char *v26; // $v0
  int v27; // $s0
  int v28; // $s3
  int k; // $s4
  int v30; // $v0
  int v31; // $s0
  void *v32; // $s0
  const char *v33; // [sp+1Ch] [-1F72Ch]
  int v34; // [sp+20h] [-1F728h]
  char v36[65532]; // [sp+2Ch] [-1F71Ch] BYREF
  char v37[61200]; // [sp+10028h] [-F720h] BYREF
  char v38[1024]; // [sp+1EF38h] [-810h] BYREF
  _BYTE v39[500]; // [sp+1F338h] [-410h] BYREF
  _BYTE v40[256]; // [sp+1F52Ch] [-21Ch] BYREF
  char v41[128]; // [sp+1F62Ch] [-11Ch] BYREF
  char v42[128]; // [sp+1F6ACh] [-9Ch] BYREF
  char v43[12]; // [sp+1F72Ch] [-1Ch] BYREF
  char _1F738[20]; // [sp+1F738h] [-10h] BYREF

  memset(v37, 0, sizeof(v37));
  NameValue = (const char *)GetNameValue((int)"Radio", a3);
  if ( !dni_strcmp(NameValue, "2.4G") || !dni_strcmp(NameValue, "5G") || (v5 = 402, !dni_strcmp(NameValue, "2.4G,5G")) )
  {
    v5 = 503;
    v6 = cat_file("/tmp/scan_setup_2G");
    if ( dni_strcasecmp(v6, "0") )
    {
      v8 = cat_file("/tmp/scan_setup_5G");
      if ( dni_strcasecmp(v8, "0") )
      {
        v34 = 1;
        if ( NameValue )
        {
          v9 = dni_strcmp(NameValue, "2.4G,5G");
          v10 = 1;
          if ( !v9 )
            v10 = 2;
          v34 = v10;
        }
        for ( i = 0; i < v34; ++i )
        {
          if ( i )
          {
            v12 = (FILE *)fopen64("/tmp/scan_result_5G", "r");
            NameValue = "5G";
          }
          else if ( dni_strcmp(NameValue, "5G") )
          {
            v12 = (FILE *)fopen64("/tmp/scan_result_2.4G", "r");
            NameValue = "2.4G";
          }
          else
          {
            v12 = (FILE *)fopen64("/tmp/scan_result_5G", "r");
          }
          if ( v12 )
          {
            dni_snprintf(v39, 500, "\n<Radio>\n<Band>%s</Band>", NameValue);
            v13 = 130;
            dni_strlcat(v37, v39, 61200);
            while ( dni_fgets(v40, 256, v12) )
            {
              if ( !--v13 )
                break;
              delete_end_n(v40);
              v14 = (int *)stringSplit(v40, "=");
              v15 = *v14;
              dni_snprintf(v38, 1024, "%s", (const char *)v14[2]);
              if ( v15 >= 3 )
              {
                v16 = v14;
                for ( j = 0; ; ++j )
                {
                  ++v16;
                  if ( j >= v15 - 2 )
                    break;
                  dni_snprintf(v38, 1024, "%s=%s", v38, (const char *)v16[2]);
                }
              }
              free(v14);
              v18 = stringSplit(v38, "#&");
              v19 = *(_DWORD *)v18;
              dni_snprintf(v41, 128, "%s", *(const char **)(v18 + 8));
              v20 = *(_DWORD *)(v18 + 16);
              v21 = *(_DWORD *)(v18 + 20);
              v22 = *(_DWORD *)(v18 + 24);
              v33 = *(const char **)(v18 + 12);
              if ( v19 >= 8 )
              {
                dni_snprintf(v41, 128, "%s", *(const char **)(v18 + 8));
                v28 = v18;
                for ( k = 0; ; ++k )
                {
                  v28 += 4;
                  if ( k >= v19 - 7 )
                    break;
                  dni_snprintf(v41, 128, "%s#&%s", v41, *(const char **)(v28 + 8));
                }
                v33 = *(const char **)(v18 + 4 * (v19 - 4));
                v20 = *(_DWORD *)(v18 + 4 * (v19 - 3));
                v21 = *(_DWORD *)(v18 + 4 * (v19 - 2));
                v22 = *(_DWORD *)(v18 + 4 * (v19 - 1));
              }
              free((void *)v18);
              for ( m = off_7F5FC; *m; m += 3 )
              {
                if ( !dni_strcmp(v21, *m) )
                {
                  dni_strlcpy(v42, m[1], 128);
                  break;
                }
              }
              if ( dni_strstr(v20, "%") )
              {
                v24 = dni_strlen(v20);
                dni_strlcpy(_1F738, v20, 10);
                _1F738[v24 - 1] = 0;
              }
              else
              {
                v30 = dni_atoi(v20);
                if ( v30 < 51 )
                {
                  v32 = (void *)dni_itoa(2 * v30);
                  dni_strlcpy(_1F738, v32, 10);
                  free(v32);
                }
                else
                {
                  dni_strlcpy(_1F738, "100", 10);
                }
              }
              if ( dni_strcasecmp(v22, "G") )
                v25 = dni_strcasecmp(v22, "GN40P") && dni_strcasecmp(v22, "GN40M") && dni_strcasecmp(v22, "GN40")
                    ? "HT40"
                    : "HT20";
              else
                v25 = "Legacy";
              dni_strlcpy(v43, v25, 12);
              v26 = (const char *)soap_aplist_xss(v41);
              dni_snprintf(
                v39,
                500,
                "\n"
                "<SSIDGroup>\n"
                "<SSID>%s</SSID>\n"
                "<SecurityMode>%s</SecurityMode>\n"
                "<OperationMode>%s</OperationMode>\n"
                "<Channel>%s</Channel>\n"
                "<SignalStrength>%s</SignalStrength>\n"
                "</SSIDGroup>",
                v26,
                v42,
                v43,
                v33,
                _1F738);
              v27 = dni_strlen(v37);
              if ( (unsigned int)(dni_strlen(v39) + v27) >= 0xEF11 )
                break;
              dni_strlcat(v37, v39, 61200);
            }
            dni_snprintf(v39, 500, "\n</Radio>");
            dni_strlcat(v37, v39, 61200);
            fclose(v12);
          }
          v31 = dni_strlen(v37);
          if ( (unsigned int)(dni_strlen(v39) + v31) < 0xEF11 )
            dni_strlcat(v37, "\n", 61200);
          v5 = 0;
        }
      }
    }
  }
  dni_snprintf(
    v36,
    65530,
    "<m:GetAPInfoByRadiosResultResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:WLANConfiguration:1\">    <APListXML>\r\n"
    "    <APList>%s</APList>\r\n"
    "    </APListXML>\r\n"
    "</m:GetAPInfoByRadiosResultResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v37,
    v5);
  SendSoapResponse(a1, v36);
  return _stack_chk_guard;
}
