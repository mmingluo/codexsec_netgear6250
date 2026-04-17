/*
 * func-name: is_valid_timezone_static
 * func-address: 0x24bf4
 * callers: 0x40b44
 * callees: 0x50834
 */

bool __fastcall is_valid_timezone_static(int a1)
{
  int v2; // $s1

  v2 = 1;
  if ( dni_strcmp(a1, "GMT+12")
    && dni_strcmp(a1, "GMT+11")
    && dni_strcmp(a1, "GMT+10")
    && dni_strcmp(a1, "GMT+9")
    && dni_strcmp(a1, "GMT+8")
    && dni_strcmp(a1, "GMT+7")
    && dni_strcmp(a1, "GMT+6")
    && dni_strcmp(a1, "GMT+5")
    && dni_strcmp(a1, "GMT+4")
    && dni_strcmp(a1, "GMT+3:30")
    && dni_strcmp(a1, "GMT+3")
    && dni_strcmp(a1, "GMT+2")
    && dni_strcmp(a1, "GMT+1")
    && dni_strcmp(a1, "GMT-0")
    && dni_strcmp(a1, "GMT-1")
    && dni_strcmp(a1, "GMT-2")
    && dni_strcmp(a1, "GMT-3")
    && dni_strcmp(a1, "GMT-4")
    && dni_strcmp(a1, "GMT-5")
    && dni_strcmp(a1, "GMT-5:30")
    && dni_strcmp(a1, "GMT-6")
    && dni_strcmp(a1, "GMT-7")
    && dni_strcmp(a1, "GMT-8")
    && dni_strcmp(a1, "GMT-9")
    && dni_strcmp(a1, "GMT-10")
    && dni_strcmp(a1, "GMT-11")
    && dni_strcmp(a1, "GMT-12") )
  {
    return dni_strcmp(a1, "GMT-13") == 0;
  }
  return v2;
}
