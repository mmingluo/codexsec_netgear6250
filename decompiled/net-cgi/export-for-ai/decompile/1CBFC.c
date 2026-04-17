/*
 * func-name: is_default_region
 * func-address: 0x1cbfc
 * callers: 0x15ddc, 0x1cf50, 0x445ac
 * callees: 0x50834
 */

bool __fastcall is_default_region(int a1)
{
  int v1; // $s1

  v1 = 1;
  if ( dni_strcmp(a1, "English")
    && dni_strcmp(a1, "English")
    && dni_strcmp(a1, "Chinese")
    && dni_strcmp(a1, "Russian")
    && dni_strcmp(a1, "German")
    && dni_strcmp(a1, "Korean")
    && dni_strcmp(a1, "French")
    && dni_strcmp(a1, "Italian")
    && dni_strcmp(a1, "Japanese")
    && dni_strcmp(a1, "Spanish")
    && dni_strcmp(a1, "Dutch")
    && dni_strcmp(a1, "Swedish")
    && dni_strcmp(a1, "Greek")
    && dni_strcmp(a1, "Czech")
    && dni_strcmp(a1, "Polish")
    && dni_strcmp(a1, "Hungarian") )
  {
    return dni_strcmp(a1, "Romanian") == 0;
  }
  return v1;
}
