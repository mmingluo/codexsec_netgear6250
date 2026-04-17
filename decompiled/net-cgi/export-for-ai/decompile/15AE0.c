/*
 * func-name: sub_15AE0
 * func-address: 0x15ae0
 * callers: none
 * callees: 0x50630, 0x507c4, 0xfe02c, 0xfe0ec, 0xfe168, 0xfe1f8
 */

int __fastcall sub_15AE0(char *a1, _BYTE *a2)
{
  FILE *v4; // $s1
  char *v5; // $v0
  char *v6; // $v1
  int v7; // $v1
  _BYTE *i; // $v0
  int v9; // $s0
  _BYTE v11[256]; // [sp+1Ch] [-104h] BYREF

  system("mount | grep ^/dev/sd | sed 's/fuseblk/ntfs/g' |  awk '{print $1,$5}'>/tmp/disk_type.a");
  v4 = (FILE *)fopen64("/tmp/disk_type.a", "r");
  if ( v4 )
  {
    do
    {
      if ( !dni_fgets(v11, 256, v4) )
      {
        v9 = 0;
        goto LABEL_15;
      }
      v5 = v11;
      v6 = a1;
      do
      {
        if ( !v6 )
        {
          v7 = 127;
          goto LABEL_10;
        }
        if ( *v5 != *v6 )
        {
          v7 = *v6;
          goto LABEL_10;
        }
        ++v5;
        ++v6;
      }
      while ( v5 );
      v7 = *v6;
LABEL_10:
      ;
    }
    while ( v7 );
    for ( i = v5 + 1; *i; ++i )
      *a2++ = *i;
    *a2 = 0;
    v9 = 1;
LABEL_15:
    fclose(v4);
    system("rm /tmp/disk_type.a");
  }
  else
  {
    v9 = 0;
    _nprintf("open file /tmp/disk_type.a in function getfilesystem failed !\n");
  }
  return v9;
}
