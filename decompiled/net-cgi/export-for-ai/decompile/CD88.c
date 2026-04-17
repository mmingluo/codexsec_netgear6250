/*
 * func-name: local_postfile_region
 * func-address: 0xcd88
 * callers: 0xce98
 * callees: 0x1efc0, 0x50630, 0x508dc, 0xfdf80
 */

int __fastcall local_postfile_region(int a1)
{
  int v1; // $v0
  _BYTE *i; // $v0
  int v3; // $v1
  bool v4; // dc
  int v5; // $a0
  _BYTE *v6; // $a3
  int v8; // $s0
  int v9; // $a2
  int v10; // $a1
  int v12; // $v0
  _BYTE var4[8]; // [sp+1Ch] [-4h] BYREF

  v1 = dni_strstr(a1, "-V");
  if ( v1 )
  {
    for ( i = (_BYTE *)(v1 + 2); ; ++i )
    {
      while ( 1 )
      {
        v3 = (char)*i;
        if ( !*i )
          goto LABEL_8;
        if ( (unsigned __int8)(v3 - 48) >= 0xAu )
          break;
        ++i;
      }
      v4 = v3 != 46;
      v3 = 0;
      if ( v4 )
        break;
    }
LABEL_8:
    while ( 1 )
    {
      v5 = (char)*i;
      if ( v5 == 45 )
        break;
      if ( v3 == 4 )
        return -1;
      ++i;
      v6 = &var4[v3++];
      *v6 = v5;
    }
    v8 = 0;
    var4[v3] = 0;
    if ( region_search(var4, 4, 45) )
    {
      v12 = region_search(var4, v10, v9);
      config_set("GUI_Region", v12);
    }
  }
  else
  {
    _nprintf("\nincorrect language table file, cannot find the region name.\n");
    return -1;
  }
  return v8;
}
