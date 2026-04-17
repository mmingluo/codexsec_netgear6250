/*
 * func-name: do_write_image
 * func-address: 0x1c648
 * callers: 0x1f990
 * callees: 0x1beac, 0x50630, 0x507c4, 0xfdf80, 0xfdfe8, 0xfdff8, 0xfe01c, 0xfe02c, 0xfe060, 0xfe078, 0xfe090, 0xfe0d4, 0xfe0ec, 0xfe0f4, 0xfe168, 0xfe1b0, 0xfe1d8, 0xfe1f4
 */

int __fastcall do_write_image(char *name)
{
  int v2; // $s0
  __blkcnt_t st_blocks; // $s6
  int v5; // $s7
  FILE *v6; // $v0
  FILE *v7; // $s0
  int v8; // $v0
  int v9; // $s3
  int v10; // $s1
  unsigned int v11; // $s5
  size_t v12; // $a2
  ssize_t v13; // $v0
  size_t v14; // $s0
  unsigned int v15; // [sp+1Ch] [-554h]
  int v16; // [sp+20h] [-550h]
  int v17; // [sp+24h] [-54Ch]
  struct stat buf; // [sp+28h] [-548h] BYREF
  _BYTE v19[12]; // [sp+C4h] [-4ACh] BYREF
  int v20; // [sp+D0h] [-4A0h]
  _DWORD v21[2]; // [sp+E4h] [-48Ch] BYREF
  _BYTE v22[1024]; // [sp+ECh] [-484h] BYREF
  _BYTE v23[128]; // [sp+4ECh] [-84h] BYREF

  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[upg_image] img:%s");
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("1. to check img");
  v2 = 10007;
  if ( !stat(name, &buf) )
  {
    st_blocks = buf.st_blocks;
    if ( buf.st_blocks > 0 )
    {
      v5 = open(name, 0);
      if ( v5 >= 0 )
      {
        v6 = fopen("/tmp/upgrade_method", "r");
        v7 = v6;
        if ( v6 )
        {
          dni_fgets(v23, 128, v6);
          config_set("fwupgrade_Method", v23);
          fclose(v7);
          system("/bin/rm -rf /tmp/upgrade_method");
          config_commit();
        }
        lseek(v5, 128, 1);
        if ( !access("/tmp/gui_debug", 0) )
          _nprintf("2. to write img : ONLY_ONE_IMAGE_FLASH");
        system("/sbin/fw-upgrade-led  >/dev/console");
        system("/sbin/run-ramfs  >/dev/console");
        v8 = open("/dev/mtd11", 18);
        v9 = v8;
        if ( v8 >= 0 )
        {
          if ( !ioctl(v8, 0x40204D01u, v19) )
          {
            v10 = st_blocks - 128;
            v15 = 0;
            v11 = 0;
            v17 = 100 * off_7E284[0] / st_blocks;
            v12 = 1024;
            do
            {
              if ( v10 < 1025 )
                v12 = v10;
              v13 = read(v5, v22, v12);
              v14 = v13;
              if ( !v13 )
                break;
              v15 += v13;
              off_7E284[0] += v13;
              while ( v11 < v15 )
              {
                v21[0] = v11;
                v21[1] = v20;
                if ( ioctl(v9, 0x80084D02, v21) < 0 )
                  goto LABEL_32;
                v11 += v20;
              }
              if ( write(v9, v22, v14) != v14 )
                break;
              v16 = 100 * off_7E284[0] / st_blocks;
              if ( v16 - v17 >= 4 )
              {
                sub_1BEAC(100 * off_7E284[0] / st_blocks);
                v17 = v16;
              }
              v10 -= v14;
              v12 = 1024;
            }
            while ( v10 > 0 );
          }
LABEL_32:
          close(v9);
        }
        system("/sbin/ledcontrol -n upgrade -c amber -s off  >/dev/console");
        close(v5);
        if ( !access("/tmp/gui_debug", 0) )
          _nprintf("4. to unlink %s");
        v2 = 1;
        unlink(name);
      }
    }
  }
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("[upg_image] status:%d");
  return v2;
}
