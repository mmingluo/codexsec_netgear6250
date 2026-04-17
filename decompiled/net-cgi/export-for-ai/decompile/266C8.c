/*
 * func-name: ftp_transfer
 * func-address: 0x266c8
 * callers: 0x1db2c
 * callees: 0x25c50, 0x25d0c, 0x25ddc, 0x25dfc, 0x25ea4, 0x25f54, 0x262c0, 0x26380, 0x264bc, 0x26534, 0x50630, 0x5078c, 0x507dc, 0x50934, 0xfdfd0, 0xfe028, 0xfe02c, 0xfe04c, 0xfe060, 0xfe0c4, 0xfe0d0, 0xfe0e4, 0xfe0f4, 0xfe0fc, 0xfe120, 0xfe13c, 0xfe140, 0xfe148, 0xfe154, 0xfe168, 0xfe16c, 0xfe174, 0xfe17c, 0xfe188, 0xfe190, 0xfe1a0, 0xfe1b4, 0xfe1c8, 0xfe1e0, 0xfe1e4, 0xfe1f0, 0xfe1f4, 0xfe1f8, 0xfe200, 0xfe208
 */

bool __fastcall ftp_transfer(char *s, char *a2, void (*a3)(void))
{
  char *v5; // $v0
  const char *v6; // $s0
  char *v7; // $s1
  char *v8; // $v0
  _BOOL4 v9; // $s1
  const char *v10; // $v1
  int i; // $v0
  int v12; // $a0
  const char *v13; // $a1
  const char *v14; // $v0
  int v15; // $a0
  int v16; // $v1
  const char *v17; // $a1
  char *v18; // $a0
  int v19; // $v0
  int j; // $v1
  char *v21; // $v1
  char *v22; // $a0
  _BOOL4 v23; // $s1
  int v25; // $s2
  char *v26; // $v0
  const char *v27; // $v1
  char *v28; // $v0
  char *v29; // $s3
  char *v30; // $v0
  char *v31; // $a3
  char *v32; // $v0
  char *v33; // $v0
  int v34; // $s3
  int v35; // $v0
  bool v36; // dc
  int v37; // $v0
  char *v38; // $v0
  char *v39; // $v0
  int v40; // $s4
  char *v41; // $s0
  char *v42; // $v0
  char *v43; // $s1
  int v44; // $s0
  int v45; // $s6
  int v46; // $v1
  int v47; // $v0
  struct _IO_FILE *v48; // $a1
  char *IO_write_base; // $v0
  ssize_t v50; // $v0
  size_t v51; // $s0
  double v52; // $v1
  double v53; // $s5
  unsigned int v54; // $v1
  double v55; // $f12
  double v56; // $f14
  int v57; // $s4
  char v58; // $v0
  _BYTE *v59; // $v1
  FILE *stream; // [sp+34h] [-187Ch]
  int v62; // [sp+3Ch] [-1874h]
  char *ptr; // [sp+40h] [-1870h]
  const char *v64; // [sp+44h] [-186Ch]
  char *v65; // [sp+48h] [-1868h]
  char *v66; // [sp+4Ch] [-1864h]
  char *v67; // [sp+54h] [-185Ch]
  char *v68; // [sp+58h] [-1858h]
  socklen_t len; // [sp+5Ch] [-1854h] BYREF
  char sa[2048]; // [sp+60h] [-1850h] BYREF
  char v71[2048]; // [sp+860h] [-1050h] BYREF
  char buf[2048]; // [sp+1060h] [-850h] BYREF
  _BYTE addr[72]; // [sp+1860h] [-50h] BYREF

  _nprintf("url_init string is %s\n");
  v64 = s;
  v67 = 0;
  v5 = strdup(s);
  v6 = v5;
  ptr = v5;
  if ( !v5 )
  {
    _nprintf("null erro\n");
    goto LABEL_27;
  }
  if ( strncmp(v5, "ftp://", 6u) )
  {
    if ( strncasecmp(v6, "ftp", 3u) )
    {
      v22 = "get ftp type error\n";
      goto LABEL_26;
    }
  }
  else
  {
    v6 += 6;
  }
  v7 = strchr(v6, 64);
  v8 = strchr(v6, 47);
  if ( v7 && (v9 = v7 < v8, v8) && (v10 = v6, v9) )
  {
    for ( i = 0; ; ++i )
    {
      v12 = *v10;
      v13 = v10;
      if ( v12 == 58 )
        break;
      ++v10;
      if ( v12 == 64 )
        break;
    }
    v65 = (char *)v6;
    *v13 = 0;
    if ( v12 == 58 )
    {
      v27 = &v6[++i];
      v66 = (char *)&v6[i];
      while ( *v27 != 64 )
        v27 = &v6[++i];
      *v27 = 0;
    }
    else
    {
      v66 = "";
    }
    v6 += i + 1;
  }
  else
  {
    v65 = "anonymous";
    v66 = "";
  }
  v14 = v6;
  v15 = 0;
  while ( 1 )
  {
    v16 = *v14;
    v17 = v14;
    if ( !*v14 )
      break;
    ++v14;
    ++v15;
    if ( v16 == 47 )
    {
      *v17 = 0;
      break;
    }
  }
  v18 = (char *)&v6[v15];
  v19 = -1;
  for ( j = 0; v18[j]; ++j )
  {
    if ( v18[j] == 0x2F )
      v19 = j;
  }
  v21 = &v18[v19];
  if ( v19 != -1 )
  {
    v67 = v18;
    v18 += v19 + 1;
    *v21 = 0;
  }
  if ( *v18 )
  {
    v68 = v18;
    if ( a2 )
      v18 = a2;
    stream = (FILE *)fopen64(v18, "w");
    if ( !stream )
    {
      v23 = 0;
      _nprintf("Can't open the output file!\n");
      goto LABEL_40;
    }
    v23 = 0;
    v25 = ftp_connect();
    if ( v25 == -1 )
    {
LABEL_39:
      fclose(stream);
LABEL_40:
      free(ptr);
      return v23;
    }
    v26 = sub_26380(v25, sa);
    if ( !v26 )
      goto LABEL_38;
    if ( !sub_25C50("220", v26) )
      goto LABEL_38;
    sub_262C0(v25, "USER ", v65, "\r\n", 0);
    v28 = sub_26380(v25, sa);
    v29 = v28;
    if ( !v28 )
      goto LABEL_38;
    if ( !sub_25C50("230", v28) )
    {
      if ( !sub_25C50("331", v29) )
        goto LABEL_38;
      sub_262C0(v25, "PASS ", v66, "\r\n", 0);
      v30 = sub_26380(v25, sa);
      if ( !v30 || !sub_25C50("230", v30) )
        goto LABEL_38;
    }
    sub_262C0(v25, "TYPE I\r\n", 0);
    v23 = 0;
    if ( !sub_26380(v25, sa) )
      goto LABEL_38;
    v31 = "\r\n";
    if ( v67 )
    {
      sub_262C0(v25, "CWD ", v67, "\r\n", 0);
      v32 = sub_26380(v25, sa);
      if ( !v32 || !sub_25C50("250", v32) )
        goto LABEL_56;
    }
    sub_262C0(v25, "PASV\r\n", 0, v31);
    v33 = sub_26380(v25, v71);
    len = (socklen_t)v33;
    if ( v33 )
    {
      if ( sub_25C50("227", v33) )
      {
        v34 = sub_25D0C((struct sockaddr *)addr, v25);
        if ( v34 != -1 )
        {
          for ( len += 4; ; ++len )
          {
            v35 = *(char *)len;
            v36 = v35 != 0;
            v37 = 2 * v35;
            if ( !v36 )
              goto LABEL_65;
            if ( (*(_WORD *)(_ctype_b + v37) & 8) != 0 )
              break;
          }
          v57 = 0;
          *(_WORD *)addr = 2;
          do
          {
            v58 = numeric((_BYTE **)&len);
            v59 = &addr[v57++];
            v59[4] = v58;
          }
          while ( v57 != 4 );
          addr[2] = numeric((_BYTE **)&len);
          addr[3] = numeric((_BYTE **)&len);
          v62 = 1;
          if ( connect(v34, (const struct sockaddr *)addr, 0x10u) < 0 )
          {
            inet_ntoa(*(struct in_addr *)&addr[4]);
            _nprintf("connect to %s:%u failed!\n");
LABEL_65:
            close(v34);
            goto LABEL_66;
          }
          goto LABEL_70;
        }
      }
    }
LABEL_66:
    v34 = sub_25D0C((struct sockaddr *)addr, v25);
    if ( v34 != -1 )
    {
      if ( listen(v34, 0) >= 0 )
      {
        len = 16;
        getsockname(v34, (struct sockaddr *)addr, &len);
        dni_snprintf(buf, 256, "PORT %d,%d,%d,%d,%d,%d\r\n", addr[4], addr[5], addr[6], addr[7], addr[2], addr[3]);
        sub_262C0(v25, buf, 0);
        v38 = sub_26380(v25, v71);
        if ( v38 )
        {
          v62 = 0;
          if ( sub_25C50("200", v38) )
          {
LABEL_70:
            sub_262C0(v25, "SIZE ", v68, "\r\n", 0);
            v39 = sub_26380(v25, sa);
            v40 = 0;
            v41 = v39;
            if ( v39 && sub_25C50("213", v39) )
              v40 = dni_atoi(v41 + 3);
            sub_262C0(v25, "RETR ", v68, "\r\n", 0);
            v42 = sub_26380(v25, sa);
            v43 = v42;
            if ( v42 && (sub_25C50("150", v42) || sub_25C50("125", v43)) )
            {
              if ( !v62 )
              {
                v44 = accept(v34, 0, 0);
                v23 = 0;
                close(v34);
                if ( v44 < 0 )
                  goto LABEL_38;
                v34 = v44;
              }
              v45 = fileno(stream);
              memset(addr, 0, sizeof(addr));
              sub_25EA4();
              *(_DWORD *)&addr[36] = v46;
              *(_DWORD *)&addr[32] = v47;
              setbuf(stderr, output_buf);
              fprintf(stderr, "%s (", v64);
              if ( v40 )
              {
                if ( a3 )
                  ((void (__fastcall *)(_DWORD))a3)(0);
                *(_DWORD *)&addr[12] = 25;
                *(_DWORD *)addr = v40;
                *(_DWORD *)&addr[8] = 0;
                fprintf(stderr, "%dK", v40 / 1024);
              }
              else
              {
                fputs("unknown size", stderr);
              }
              fputs(")\n", stderr);
              dni_strlcpy(&addr[40], v68, 25);
              fprintf(stderr, "%-25s[", &addr[40]);
              if ( *(_DWORD *)addr )
              {
                sub_25DFC(stderr, 32, *(int *)&addr[12]);
              }
              else
              {
                v48 = stderr;
                if ( stderr->_lock )
                {
                  IO_write_base = stderr->_IO_write_base;
                  if ( IO_write_base >= stderr->_IO_buf_base )
                  {
                    _fputc_unlocked(43, stderr);
                  }
                  else
                  {
                    *IO_write_base = 43;
                    v48->_IO_write_base = IO_write_base + 1;
                  }
                }
                else
                {
                  fputc(43, stderr);
                }
              }
              fprintf(stderr, "] %7dK", *(_DWORD *)&addr[4]);
              fflush(stderr);
              sub_25F54((int)addr, 0, a3);
              do
              {
                v50 = read(v34, buf, 0x7FFu);
                v51 = v50;
                if ( v50 <= 0 )
                {
                  v23 = v50 != -1;
                  goto LABEL_92;
                }
                sub_25F54((int)addr, v50, a3);
              }
              while ( write(v45, buf, v51) != -1 );
              v23 = 0;
LABEL_92:
              close(v34);
              if ( a3 )
                ((void (__fastcall *)(int))a3)(100);
              sub_25EA4();
              v53 = v52;
              fputc(10, stderr);
              if ( v55 == v56 )
                fprintf(stderr, "%d bytes transferred in less than a second\n", *(_DWORD *)&addr[4]);
              else
                fprintf(
                  stderr,
                  "%d bytes transferred in %.2f sec (%.2fk/sec)\n",
                  *(_DWORD *)&addr[4],
                  v53,
                  COERCE_DOUBLE(__PAIR64__(")-(Daily|([0-6],){0,6}[0-6]))$", v54)));
              fflush(stderr);
              fcntl64(v25, 3);
              fcntl64(v25, 4);
              sub_26380(v25, sa);
              sub_262C0(v25, "QUIT\r\n", 0);
              sub_26380(v25, sa);
              goto LABEL_38;
            }
            v23 = 0;
            sub_25DDC(v25);
            close(v34);
LABEL_38:
            close(v25);
            goto LABEL_39;
          }
        }
      }
      close(v34);
    }
LABEL_56:
    v23 = 0;
    sub_25DDC(v25);
    goto LABEL_38;
  }
  v22 = "sp erro\n";
LABEL_26:
  _nprintf(v22);
  free(ptr);
LABEL_27:
  v23 = 0;
  _nprintf("init error\n");
  return v23;
}
