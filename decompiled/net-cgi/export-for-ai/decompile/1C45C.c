/*
 * func-name: sub_1C45C
 * func-address: 0x1c45c
 * callers: none
 * callees: 0x1beac, 0x1c1ac, 0x1c370, 0x501f0, 0xfdf80, 0xfdfdc, 0xfdfe8, 0xfdff8, 0xfe0d4, 0xfe0ec, 0xfe1b0, 0xfe1d8, 0xfe1f4
 */

int __fastcall sub_1C45C(char *name)
{
  int v3; // $v0
  int v4; // $s0
  struct stat buf; // [sp+30h] [-9Ch] BYREF

  if ( !verify_image(name) || stat(name, &buf) || buf.st_blocks <= 0 || (v3 = open(name, 0), v4 = v3, v3 < 0) )
  {
    unlink(name);
    return 900;
  }
  else
  {
    lseek(v3, 128, 1);
    system("/sbin/ledcontrol -n upgrade -c amber -s on  >/dev/console");
    system("/sbin/run-ramfs  >/dev/console");
    close(v4);
    sub_1BEAC(0);
    dni_system(0, 0, "nandwrite --input-skip=128", "-p", "-m");
    sub_1BEAC(100);
    system("/sbin/ledcontrol -n upgrade -c amber -s off >/dev/console");
    unlink(name);
    config_set("upg_status", "1");
    config_set("auto_upgrade_flag", "0");
    config_commit();
    sleep(6u);
    SoapRebootSystem();
    return 1;
  }
}
