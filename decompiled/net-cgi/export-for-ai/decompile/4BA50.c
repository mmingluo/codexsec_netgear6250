/*
 * func-name: sub_4BA50
 * func-address: 0x4ba50
 * callers: none
 * callees: 0x50834
 */

void __fastcall sub_4BA50(FILE *a1, _DWORD *a2)
{
  int v4; // $v0
  FILE *v5; // $a0
  unsigned int v6; // $a1

  if ( *a2 )
  {
    if ( dni_strcmp(*a2, "2") )
    {
      v4 = dni_strcmp(*a2, "1");
      v5 = a1;
      v6 = v4 == 0;
    }
    else
    {
      v5 = a1;
      v6 = 2;
    }
    show_wifi_list(v5, v6);
  }
}
