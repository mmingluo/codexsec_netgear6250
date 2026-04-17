/*
 * func-name: language_upgrade
 * func-address: 0x1e314
 * callers: 0x1e8dc
 * callees: 0x50630, 0xfdfe8, 0xfe01c, 0xfe060, 0xfe1f4
 */

int __fastcall language_upgrade(void *buf, char *file, size_t n)
{
  int v5; // $v0
  int v6; // $s1
  signed int v7; // $s2
  signed int v8; // $s4
  char *v10; // $a0
  _BYTE v11[12]; // [sp+18h] [-28h] BYREF
  unsigned int v12; // [sp+24h] [-1Ch]
  _DWORD v13[2]; // [sp+38h] [-8h] BYREF

  v5 = open(file, 18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( ioctl(v5, 0x40204D01u, v11) )
    {
      v10 = "Could not get MTD device info from %s\n";
    }
    else
    {
      v7 = 0;
      v8 = n / v12;
      if ( n % v12 )
      {
        _nprintf("Invalid len value!\n");
        goto LABEL_12;
      }
      while ( v7 < v8 )
      {
        v13[1] = v12;
        v13[0] = v7 * v12;
        if ( ioctl(v6, 0x80084D02, v13) < 0 )
        {
          v10 = "Erasing mtd failed: %s\n";
          goto LABEL_11;
        }
        ++v7;
      }
      if ( write(v6, buf, n) == n )
      {
        close(v6);
        return 0;
      }
      v10 = "Failed to write to %s\n";
    }
LABEL_11:
    _nprintf(v10);
LABEL_12:
    close(v6);
    return -1;
  }
  _nprintf("Failed to open %s\n");
  return -1;
}
