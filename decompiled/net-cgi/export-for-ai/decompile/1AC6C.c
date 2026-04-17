/*
 * func-name: cmd_led
 * func-address: 0x1ac6c
 * callers: 0x11f18
 * callees: 0xfdfa0
 */

int cmd_led()
{
  if ( config_match("led_on", "1") )
    return system("/usr/sbin/led_all_action on > /dev/console");
  else
    return system("/usr/sbin/led_all_action off > /dev/console");
}
