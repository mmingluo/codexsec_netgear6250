/*
 * func-name: sub_2D1FC
 * func-address: 0x2d1fc
 * callers: none
 * callees: 0x284f0, 0x2c02c, 0x501f0, 0x5078c, 0x507c4, 0x507dc, 0x50808, 0x508dc, 0x50908, 0x50934, 0xfdfa0, 0xfdfdc, 0xfe02c, 0xfe0ec, 0xfe12c, 0xfe168, 0xfe1b0, 0xfe1f8
 */

int __fastcall sub_2D1FC(FILE *a1)
{
  int v1; // $s6
  FILE *v2; // $fp
  _BYTE *v3; // $s4
  int v4; // $s3
  char *v5; // $s0
  int v6; // $v1
  char *i; // $s0
  char *j; // $v0
  const char *k; // $v0
  bool v10; // dc
  char *v11; // $a0
  int v12; // $a0
  const char *v13; // $s5
  char *v14; // $s0
  FILE *v15; // $s7
  _BYTE *v16; // $s2
  int v17; // $v0
  _BYTE *m; // $s2
  int n; // $v1
  _BYTE *ii; // $s2
  int jj; // $v1
  char *kk; // $s2
  _BYTE *mm; // $v1
  _BYTE *v24; // $a0
  _BYTE *v25; // $v1
  int nn; // $a0
  _BYTE *i1; // $v1
  _BYTE *v28; // $a0
  int v29; // $v0
  _BOOL4 v30; // $v1
  int v31; // $v0
  int v32; // $v0
  const char *v33; // $v0
  char *i2; // $s0
  char v35; // $v1
  char *v37; // $s0
  const char *v38; // [sp+30h] [-1360h]
  char s[2069]; // [sp+3Ch] [-1354h] BYREF
  char v41; // [sp+851h] [-B3Fh] BYREF
  _BYTE v42[1978]; // [sp+852h] [-B3Eh] BYREF
  char v43[256]; // [sp+100Ch] [-384h] BYREF
  _BYTE v44[256]; // [sp+110Ch] [-284h] BYREF
  _BYTE v45[128]; // [sp+120Ch] [-184h] BYREF
  char v46[128]; // [sp+128Ch] [-104h] BYREF
  char v47[128]; // [sp+130Ch] [-84h] BYREF

  system("killall -SIGUSR1 net-scan");
  sleep(4u);
  dni_system("/tmp/att_dev", 0, "/sbin/wlan", "stainfo", 0);
  v2 = (FILE *)fopen64("/tmp/netscan/attach_device", "r");
  if ( v2 )
  {
    v3 = v42;
    v4 = 0;
    v46[0] = 0;
LABEL_3:
    while ( dni_fgets(v43, 256, v2) )
    {
      v5 = v43;
      v6 = _ctype_b;
      while ( (*(_WORD *)(_ctype_b + 2 * *v5) & 0x20) == 0 )
      {
        if ( !*v5 )
          goto LABEL_3;
        ++v5;
      }
      if ( *v5 )
      {
        *v5 = 0;
        for ( i = v5 + 1; (*(_WORD *)(v6 + 2 * *i) & 0x20) != 0; ++i )
          ;
        for ( j = i; (*(_WORD *)(v6 + 2 * *j) & 0x20) == 0; ++j )
        {
          if ( !*j )
            goto LABEL_3;
        }
        if ( *j )
        {
          *j = 0;
          for ( k = j + 1; (*(_WORD *)(v6 + 2 * *k) & 0x20) != 0; ++k )
            ;
          v38 = k;
          while ( 1 )
          {
            v12 = *k;
            if ( (*(_WORD *)(v6 + 2 * v12) & 0x20) != 0 )
              break;
            v10 = v12 == 0;
            v11 = i;
            if ( v10 )
              goto LABEL_25;
            ++k;
          }
          v11 = i;
LABEL_25:
          v13 = i;
          *k = 0;
          if ( !dni_strstr(v11, ":") )
          {
            v13 = v45;
            v37 = (char *)add_semicolon(i);
            dni_strlcpy(v45, v37, 128);
            dni_strlcpy(v46, "02:0F:B5", 128);
            dni_strlcat(v46, v37 + 8, 128);
          }
          v14 = 0;
          v15 = (FILE *)fopen64("/tmp/att_dev", "r");
          v47[0] = 0;
          if ( v15 )
          {
LABEL_28:
            while ( dni_fgets(v44, 256, v15) )
            {
              if ( dni_strcasestr(v44, v13) )
              {
                v16 = v44;
                v17 = _ctype_b;
                while ( (*(_WORD *)(_ctype_b + 2 * (char)*v16) & 0x20) == 0 )
                {
                  v14 = "wireless";
                  if ( !*v16 )
                    goto LABEL_28;
                  ++v16;
                }
                v14 = "wireless";
                if ( *v16 )
                {
                  *v16 = 0;
                  for ( m = v16 + 1; (*(_WORD *)(v17 + 2 * (char)*m) & 0x20) != 0; ++m )
                    ;
                  for ( n = (char)*m; (*(_WORD *)(v17 + 2 * n) & 0x20) == 0; n = (char)*m )
                  {
                    v14 = "wireless";
                    if ( !n )
                      goto LABEL_28;
                    ++m;
                  }
                  v14 = "wireless";
                  if ( n )
                  {
                    *m = 0;
                    for ( ii = m + 1; (*(_WORD *)(v17 + 2 * (char)*ii) & 0x20) != 0; ++ii )
                      ;
                    for ( jj = (char)*ii; (*(_WORD *)(v17 + 2 * jj) & 0x20) == 0; jj = (char)*ii )
                    {
                      v14 = "wireless";
                      if ( !jj )
                        goto LABEL_28;
                      ++ii;
                    }
                    v14 = "wireless";
                    if ( jj )
                    {
                      *ii = 0;
                      for ( kk = ii + 1; (*(_WORD *)(v17 + 2 * *kk) & 0x20) != 0; ++kk )
                        ;
                      for ( mm = kk; (*(_WORD *)(v17 + 2 * (char)*mm) & 0x20) == 0; ++mm )
                      {
                        v14 = "wireless";
                        if ( !*mm )
                          goto LABEL_28;
                      }
                      v14 = "wireless";
                      if ( *mm )
                      {
                        *mm = 0;
                        v24 = kk;
                        v25 = mm + 1;
                        while ( (*(_WORD *)(v17 + 2 * (char)*v24) & 8) != 0 )
                        {
                          if ( !*v24 )
                          {
                            *v24 = 0;
                            goto LABEL_65;
                          }
                          ++v24;
                        }
                        *v24 = 0;
LABEL_65:
                        while ( (*(_WORD *)(v17 + 2 * (char)*v25) & 0x20) != 0 )
                          ++v25;
                        for ( nn = (char)*v25; (*(_WORD *)(v17 + 2 * nn) & 0x20) == 0; nn = (char)*v25 )
                        {
                          v14 = "wireless";
                          if ( !nn )
                            goto LABEL_28;
                          ++v25;
                        }
                        v14 = "wireless";
                        if ( nn )
                        {
                          *v25 = 0;
                          for ( i1 = v25 + 1; (*(_WORD *)(v17 + 2 * (char)*i1) & 0x20) != 0; ++i1 )
                            ;
                          v28 = i1;
                          while ( (*(_WORD *)(v17 + 2 * (char)*i1) & 0x20) == 0 )
                          {
                            v14 = "wireless";
                            if ( !*i1 )
                              goto LABEL_28;
                            ++i1;
                          }
                          v14 = "wireless";
                          if ( *i1 )
                          {
                            v1 = 100;
                            *i1 = 0;
                            v29 = dni_atoi(v28);
                            v30 = v29 < 51;
                            v31 = 2 * v29;
                            if ( v30 )
                              v1 = v31;
                            dni_strlcat(v47, "wireless", 128);
                            dni_strlcat(v47, ";", 128);
                            dni_strlcat(v47, kk, 128);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            fclose(v15);
          }
          if ( config_match("wds_repeater_basic", "0")
            && config_match("wds_endis_fun", "1")
            && (v33 = (const char *)config_get("basic_station_mac"),
                dni_snprintf(v44, 256, "%s", v33),
                dni_strcasestr(v44, v13)) )
          {
            dni_strlcat(v47, "rootAP", 128);
          }
          else if ( !v14 )
          {
            v1 = 100;
            dni_strlcat(v47, "wired", 128);
            dni_strlcat(v47, ";", 128);
          }
          v32 = dni_snprintf(v3, v43 - v3, "@%d;%s;%s;%s;%s;%s;%d;", ++v4, v43, v38, v13, v46, v47, v1);
          if ( v32 <= 0 )
            break;
          v3 += v32;
        }
      }
    }
    fclose(v2);
  }
  else
  {
    v3 = v42;
    v4 = 0;
  }
  *v3 = 0;
  for ( i2 = &v41; ; --i2 )
  {
    v35 = v4 % 10;
    v4 /= 10;
    *i2 = v35 + 48;
    if ( v4 <= 0 )
      break;
  }
  unlink("/tmp/att_dev");
  dni_snprintf(
    s,
    2048,
    "<m:GetAttachedDeviceResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceInfo:1\">    <AttachededDeviceList>%s</Attac"
    "hededDeviceList>\r\n"
    "</m:GetAttachedDeviceResponse>\r\n"
    "<ResponseCode>0</ResponseCode>\r\n",
    i2);
  SendSoapResponse(a1, s);
  return _stack_chk_guard;
}
