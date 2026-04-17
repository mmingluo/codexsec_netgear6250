/*
 * func-name: gen_md5_passwd
 * func-address: 0x230d4
 * callers: 0x34ac8, 0x390c0
 * callees: 0x15a20, 0x218b8, 0x501f0, 0x50630, 0x5078c, 0x507dc, 0x51278, 0xfe078, 0xfe0ec, 0xfe168, 0xfe1b0
 */

void *__fastcall gen_md5_passwd(char *a1)
{
  char *v2; // $v0
  char *i; // $v0
  char *j; // $v0
  int v5; // $v1
  int v6; // $v1
  int v7; // $v0
  _BYTE v9[128]; // [sp+20h] [-F4h] BYREF
  _BYTE v10[9]; // [sp+A0h] [-74h] BYREF
  char v11[27]; // [sp+A9h] [-6Bh] BYREF
  _BYTE v12[9]; // [sp+C4h] [-50h] BYREF
  char v13[27]; // [sp+CDh] [-47h] BYREF
  _BYTE v14[36]; // [sp+E8h] [-2Ch] BYREF

  v2 = mac_addr("br-lan");
  dni_strlcpy(v10, v2, 33);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("Extr_local_mac:%s");
  v11[23] = 0;
  arp_mac(a1, v12, v14);
  v11[2] = 95;
  v11[5] = 95;
  v13[2] = 95;
  v13[5] = 95;
  for ( i = v11; *i; ++i )
  {
    v5 = (unsigned __int8)*i;
    if ( (unsigned int)(v5 - 97) < 0x1A )
      *i = v5 - 32;
  }
  for ( j = v13; *j; ++j )
  {
    v6 = (unsigned __int8)*j;
    if ( (unsigned int)(v6 - 97) < 0x1A )
      *j = v6 - 32;
  }
  dni_snprintf(v9, 128, "NETGEAR_Extr_%s_%s_password", v13, v11);
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("NETGEAR_Extr_password:%s");
  dni_system("/tmp/extr_extender_passwd", 0, "/bin/echo", "-n", v9);
  system("md5sum /tmp/extr_extender_passwd | cut -f1 -d' ' >/tmp/extr_extender_md5_passwd");
  v7 = cat_file("/tmp/extr_extender_md5_passwd");
  dni_strlcpy(&unk_9B0B8, v7, 256);
  unlink("/tmp/extr_extender_passwd");
  unlink("/tmp/extr_extender_md5_passwd");
  if ( !access("/tmp/gui_debug", 0) )
    _nprintf("passwd_md5:%s");
  return &unk_9B0B8;
}
