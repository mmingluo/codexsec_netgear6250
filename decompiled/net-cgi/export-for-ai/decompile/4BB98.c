/*
 * func-name: sub_4BB98
 * func-address: 0x4bb98
 * callers: none
 * callees: 0x15a20, 0x501f0, 0x51338, 0xfe0ec
 */

int sub_4BB98()
{
  char *v0; // $v0

  system("killall detwan >/dev/console");
  echo_set("");
  v0 = mac_addr("br-lan");
  return dni_system("/dev/console", 0, "/usr/sbin/dni_detwan", "br-lan", v0);
}
