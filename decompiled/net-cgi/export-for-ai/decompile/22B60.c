/*
 * func-name: get_serial_number
 * func-address: 0x22b60
 * callers: 0xaa80, 0x133a4, 0x2a638
 * callees: 0x507c4, 0xfe02c, 0xfe1f8
 */

void *get_serial_number()
{
  int v0; // $v0
  FILE *v1; // $s0
  _BYTE *i; // $v0
  FILE *v3; // $a0

  v0 = fopen64("/tmp/sn-setted", "r");
  v1 = (FILE *)v0;
  if ( v0 )
  {
    dni_fgets(&unk_9AE98, 256, v0);
    for ( i = &unk_9AE98; *i != 10; ++i )
    {
      if ( !*i )
      {
        v3 = v1;
        goto LABEL_8;
      }
    }
    v3 = v1;
LABEL_8:
    *i = 0;
    fclose(v3);
  }
  return &unk_9AE98;
}
