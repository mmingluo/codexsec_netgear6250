/*
 * func-name: sub_27440
 * func-address: 0x27440
 * callers: 0x27a38
 * callees: 0x50630, 0x507c4, 0x507dc, 0xfdfcc, 0xfe010, 0xfe02c, 0xfe050, 0xfe0dc, 0xfe140, 0xfe168, 0xfe1e4, 0xfe1f4, 0xfe1f8, 0xfe228
 */

unsigned int __fastcall sub_27440(char *a1)
{
  FILE *v2; // $s1
  int v3; // $s2
  char *v4; // $a1
  _OWORD *v5; // $a0
  int v6; // $s1
  int v7; // $s3
  int v8; // $s5
  int v9; // $a2
  char *v10; // $a0
  char v11; // $v0
  char *v12; // $v1
  int v13; // $a1
  char *v14; // $a3
  char *v15; // $v0
  int i; // $v0
  __fd_mask *v17; // $a0
  int v18; // $t0
  int v19; // $v0
  int v20; // $v1
  int v21; // $a2
  int v22; // $a1
  unsigned int v23; // $s0
  int j; // $v1
  int v26; // $a0
  int v27; // $a1
  char *v28; // $a1
  int v29; // $t4
  int v30; // $t3
  int v31; // $a0
  int v32; // $v1
  fd_set readfds; // [sp+24h] [-3ACh] BYREF
  _OWORD s[9]; // [sp+A4h] [-32Ch] BYREF
  struct timeval v35; // [sp+134h] [-29Ch] BYREF
  _WORD buf[256]; // [sp+13Ch] [-294h] BYREF
  char v37[128]; // [sp+33Ch] [-94h] BYREF
  struct sockaddr addr; // [sp+3BCh] [-14h] BYREF

  memset(&addr.sa_data[2], 0, 12);
  addr.sa_family = 2;
  *(_WORD *)addr.sa_data = 53;
  v2 = (FILE *)fopen64("/tmp/resolv.conf", "r");
  if ( !v2 )
    goto LABEL_46;
  v3 = 0;
  memset(s, 0, 0x60u);
LABEL_3:
  while ( dni_fgets(v37, 128, v2) )
  {
    if ( !strncmp(v37, "nameserver", 0xAu) )
    {
      v4 = v37;
      if ( v3 >= 3 )
        break;
      while ( v4 < (char *)&addr )
      {
        if ( (*(_WORD *)(_ctype_b + 2 * *v4) & 8) != 0 )
        {
          v5 = &s[2 * v3++];
          dni_strlcpy(v5, v4, 32);
          goto LABEL_3;
        }
        ++v4;
      }
    }
  }
  fclose(v2);
  if ( !v3 )
  {
LABEL_46:
    v23 = 0;
    _nprintf("DNS-LOOKUP: no dns server address in /tmp/resolv.conf\n");
    return v23;
  }
  v6 = -1;
  v7 = 1313;
  v8 = -1;
LABEL_12:
  if ( !v3 )
  {
    v23 = 0;
    if ( v6 >= 0 )
      goto LABEL_42;
    return v23;
  }
  --v3;
  _nprintf("DNS-LOOKUP dns : %s");
  *(_DWORD *)&addr.sa_data[2] = inet_addr((const char *)&s[2 * v3]);
  do
  {
LABEL_14:
    ++v8;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v8 >= 3 )
            goto LABEL_12;
          if ( v6 >= 0 )
            break;
          v6 = socket(2, 1, 17);
          if ( v6 >= 0 )
            break;
          ++v8;
        }
        ++v7;
        memset(buf, 0, sizeof(buf));
        memset(&s[6], 0, 0x30u);
        HIDWORD(s[8]) = 1;
        v9 = 2;
        DWORD1(s[7]) = 1;
        HIBYTE(buf[1]) = 1;
        v10 = (char *)&buf[6];
        LOBYTE(buf[2]) = 1;
        v11 = 0;
        v12 = a1;
        HIDWORD(s[6]) = v7;
        buf[0] = v7;
        while ( 1 )
        {
          v13 = *v12++;
          if ( !v13 )
            break;
          if ( v13 == 46 )
          {
            *v10 = v11;
            ++v9;
            v10 = &v12[(char *)&buf[6] - a1];
            v11 = 0;
          }
          else
          {
            v14 = (char *)&buf[6] + v9;
            ++v11;
            ++v9;
            *(v14 - 1) = v13;
          }
        }
        *v10 = v11;
        *((_BYTE *)&buf[5] + v9 + 1) = 0;
        v15 = (char *)&buf[6] + v9;
        *v15 = 0;
        v15[1] = 1;
        *((_WORD *)v15 + 1) = 1;
        if ( sendto(v6, buf, v9 + 16, 0, &addr, 0x10u) <= 0 )
          goto LABEL_14;
        for ( i = 0; i != 32; ++i )
        {
          v17 = &readfds.__fds_bits[i];
          *v17 = 0;
        }
        v35.tv_usec = 0;
        readfds.__fds_bits[(unsigned int)v6 >> 5] |= 1 << v6;
        v35.tv_sec = 3;
        if ( select(v6 + 1, &readfds, 0, 0, &v35) <= 0 )
          goto LABEL_14;
        if ( recvfrom(v6, buf, 0x200u, 0, 0, 0) < 12 )
          goto LABEL_14;
        BYTE3(s[6]) = buf[0];
        DWORD2(s[6]) = (HIBYTE(buf[1]) >> 3) & 0xF;
        DWORD1(s[6]) = HIBYTE(buf[1]) >> 7;
        LODWORD(s[6]) = (HIBYTE(buf[1]) >> 2) & 1;
        DWORD1(s[7]) = HIBYTE(buf[1]) & 1;
        HIDWORD(s[7]) = (HIBYTE(buf[1]) >> 1) & 1;
        DWORD2(s[7]) = LOBYTE(buf[1]) >> 7;
        LODWORD(s[7]) = buf[1] & 0xF;
        BYTE3(s[8]) = buf[2];
        v18 = (HIBYTE(buf[3]) << 8) | LOBYTE(buf[3]);
        DWORD1(s[8]) = v18;
        BYTE11(s[8]) = buf[4];
        LOBYTE(s[8]) = buf[5];
        if ( HIDWORD(s[6]) != v7 )
          goto LABEL_14;
        if ( HIBYTE(buf[1]) >> 7 )
          break;
        ++v8;
      }
      if ( (buf[1] & 0xF) == 0 )
        break;
      ++v8;
    }
    v19 = 12;
  }
  while ( v18 <= 0 );
  v20 = 0;
LABEL_34:
  while ( v20 < ((HIBYTE(buf[2]) << 8) | LOBYTE(buf[2])) )
  {
    while ( 1 )
    {
      v22 = *((unsigned __int8 *)buf + v19);
      if ( !*((_BYTE *)buf + v19) )
        break;
      if ( (v22 & 0xC0) == 0xC0 )
      {
        ++v20;
        v19 += 6;
        goto LABEL_34;
      }
      v19 += 1 + v22;
    }
    v19 += 5;
    ++v20;
  }
  v21 = 0;
  while ( 1 )
  {
    for ( j = v19; ; j = v26 + v27 )
    {
      v27 = *((unsigned __int8 *)buf + j);
      v26 = j + 1;
      if ( !*((_BYTE *)buf + j) )
        break;
      if ( (v27 & 0xC0) == 0xC0 )
      {
        v26 = j + 2;
        break;
      }
    }
    v28 = (char *)buf + v26;
    v29 = *((unsigned __int8 *)&buf[4] + v26);
    v30 = *((unsigned __int8 *)&buf[4] + v26 + 1);
    if ( ((*((unsigned __int8 *)buf + v26) << 8) | *((unsigned __int8 *)buf + v26 + 1)) == 1 )
      break;
    v31 = v26 - v19;
LABEL_54:
    ++v21;
    v19 += v31 + 10 + ((v29 << 8) | v30);
    if ( v21 == v18 )
    {
      v7 = (HIBYTE(buf[0]) << 8) | LOBYTE(buf[0]);
      goto LABEL_14;
    }
  }
  v32 = (*((unsigned __int8 *)&buf[1] + v26) << 8) | *((unsigned __int8 *)&buf[1] + v26 + 1);
  v31 = v26 - v19;
  if ( v32 != 1 )
    goto LABEL_54;
  v23 = _byteswap_ulong(*(_DWORD *)(v28 + 10));
LABEL_42:
  close(v6);
  return v23;
}
