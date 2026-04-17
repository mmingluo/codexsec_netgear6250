/*
 * func-name: language_reload
 * func-address: 0x1ec50
 * callers: 0x1f124
 * callees: 0x1e200, 0x1eba0, 0x501f0, 0x50630, 0x5078c, 0x508b0, 0xfe034, 0xfe168, 0xfe1b0, 0xfe1e4
 */

int __fastcall language_reload(char *ptr, int a2, char *a3, signed int a4)
{
  unsigned int v8; // $s3
  unsigned int v9; // $s0
  char *v10; // $s0
  int v11; // $s2
  int v12; // $v0
  int v13; // $v1
  char *v15; // $v1
  int v16; // $v0
  char v17; // $a0
  char *v18; // $a0
  char *v19; // $a0
  _BYTE v20[256]; // [sp+2Ch] [-128h] BYREF
  char v21[40]; // [sp+12Ch] [-28h] BYREF

  if ( !ptr || !a2 || !a3 || a4 < 0 )
  {
    v18 = "At least one of language_reload's input parameter is wrong!\n";
    goto LABEL_24;
  }
  if ( language_verification((int)ptr, a2) != 1 )
  {
    v18 = "Failed to pass language_verification\n";
    goto LABEL_24;
  }
  v8 = (ptr[a2 - 3] << 10) + ptr[a2 - 2];
  v9 = a2 - 3;
  if ( !v8 || v8 >= v9 )
  {
    v18 = "It is invalid len!\n";
LABEL_24:
    _nprintf(v18);
    return -1;
  }
  v10 = ptr;
  v11 = 0;
  unlink(a3);
  while ( *v10 && strncmp(v10, a3, a4) )
  {
    ++v10;
    ++v11;
  }
  if ( language_write(v10, a3, v8 - v11) == -1 )
  {
    v19 = "Failed to do language_write to %s!\n";
LABEL_28:
    _nprintf(v19);
    return -1;
  }
  dni_system("/dev/console", 0, "/bin/tar", "-xf", a3);
  dni_system("/dev/console", 0, "/bin/tar", "-zxf", a3);
  if ( !dni_strcasecmp(host_name, "WN3050RP") )
  {
    dni_snprintf(v20, 256, "'s/%s/%s/g'", upg_mod, host_name);
    dni_system("/dev/console", 0, "/bin/sed", "-i", v20);
    v15 = v21;
    v16 = 0;
    while ( 1 )
    {
      v17 = host_name[v16];
      if ( !v17 )
        break;
      if ( (unsigned int)(unsigned __int8)host_name[v16] - 65 < 0x1A )
      {
        ++v16;
        *v15 = v17 + 32;
      }
      else
      {
        *v15 = v17;
        ++v16;
      }
      ++v15;
    }
    v21[v16] = 0;
    dni_snprintf(v20, 256, "'s/%s/%s/g'", ctl_mod, v21);
    dni_system("/dev/console", 0, "/bin/sed", "-i", v20);
  }
  v12 = remove(a3);
  v13 = 0;
  if ( v12 == -1 )
  {
    v19 = "Failed to remove %s\n";
    goto LABEL_28;
  }
  return v13;
}
