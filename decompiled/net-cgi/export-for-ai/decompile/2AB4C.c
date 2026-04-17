/*
 * func-name: sub_2AB4C
 * func-address: 0x2ab4c
 * callers: 0x2ae4c
 * callees: 0x284f0, 0x286cc, 0x50630, 0x5078c, 0x507dc, 0x51278, 0xfe02c, 0xfe03c, 0xfe064, 0xfe140, 0xfe168, 0xfe1b0, 0xfe1f8, 0xfe220
 */

int __fastcall sub_2AB4C(FILE *stream, _DWORD *a2)
{
  int v4; // $v0
  int v5; // $v0
  FILE *v6; // $s0
  int v7; // $s2
  time_t v8; // $s3
  char v9; // $s1
  char *v10; // $v0
  char *IO_write_base; // $v0
  int v12; // $v0
  const char *v13; // $a1
  char v15[5120]; // [sp+34h] [-2544h] BYREF
  char v16[4096]; // [sp+1434h] [-1144h] BYREF
  char s[128]; // [sp+2434h] [-144h] BYREF
  char v18[128]; // [sp+24B4h] [-C4h] BYREF
  char v19[64]; // [sp+2534h] [-44h] BYREF

  memset(s, 0, sizeof(s));
  memset(v18, 0, sizeof(v18));
  v4 = cat_file("/firmware_version");
  dni_strlcpy(s, v4, 128);
  v5 = cat_file("/tmp/auto_version");
  dni_strlcpy(v18, v5, 128);
  v6 = (FILE *)fopen64("/tmp/upd_firm_info", "r");
  if ( v6 )
  {
    v7 = 0;
    v8 = time(0);
    while ( 1 )
    {
      if ( v6->_lock )
      {
        IO_write_base = v6->_IO_write_base;
        if ( IO_write_base < v6->_IO_write_end )
        {
          v9 = *IO_write_base;
          v6->_IO_write_base = IO_write_base + 1;
          goto LABEL_5;
        }
        v12 = _fgetc_unlocked(v6);
      }
      else
      {
        v12 = fgetc(v6);
      }
      v9 = v12;
      if ( v12 == -1 )
      {
LABEL_13:
        v16[v7] = 0;
        fclose(v6);
        unlink("/tmp/upd_firm_info");
        goto LABEL_14;
      }
LABEL_5:
      if ( v7 == 4095 )
        goto LABEL_13;
      if ( time(0) - v8 >= 6 )
      {
        _nprintf("getc time> 5 seconds in %s %d\n");
        v8 = time(0);
      }
      v10 = &v16[v7++];
      *v10 = v9;
    }
  }
  v16[0] = 0;
LABEL_14:
  if ( GetNameValue((int)"CheckDurationSecond", a2) )
    v13 = "CheckAppNewFirmware";
  else
    v13 = "CheckNewFirmware";
  dni_strlcpy(v19, v13, 64);
  dni_snprintf(
    v15,
    5120,
    "<m:%sResponse xmlns:m=\"urn:NETGEAR-ROUTER:service:DeviceConfig:1\">    <CurrentVersion>%s</CurrentVersion>\r\n"
    "    <NewVersion>%s</NewVersion>\r\n"
    "    <ReleaseNote>%s</ReleaseNote>\r\n"
    "</m:%sResponse>\r\n"
    "<ResponseCode>%d</ResponseCode>\r\n",
    v19,
    s,
    v18,
    v16,
    v19,
    0);
  SendSoapResponse(stream, v15);
  return _stack_chk_guard;
}
