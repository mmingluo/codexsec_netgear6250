/*
 * func-name: regex_check_format
 * func-address: 0x50ae4
 * callers: 0x235dc, 0x249ac, 0x24a5c, 0x50eb8
 * callees: 0x50834, 0x50860, 0x50a34, 0xfe000, 0xfe020, 0xfe048, 0xfe168, 0xfe1c8, 0xfe230
 */

int __fastcall regex_check_format(char *string, char *pattern)
{
  signed int v2; // $s3
  int v3; // $s2
  signed int v6; // $v0
  char *v7; // $v1
  int v9; // $v0
  int v10; // $s0
  int v11; // $v0
  regex_t *p_rm_eo; // $s0
  int v13; // $a1
  int buffer; // $a2
  char *v15; // $s3
  regmatch_t pmatch; // [sp+24h] [-F4h] BYREF
  regex_t preg; // [sp+74h] [-A4h] BYREF
  char errbuf[128]; // [sp+94h] [-84h] BYREF

  v3 = 0;
  if ( string && pattern )
  {
    v6 = dni_strlen(string);
    v7 = string;
    while ( v2 < v6 )
    {
      if ( !(*(_WORD *)(_ctype_b + 2 * *v7++) & 0x40) )
        return 0;
      ++v2;
    }
    v9 = regcomp(&preg, pattern, 1);
    v10 = v9;
    if ( v9 )
      regerror(v9, &preg, errbuf, 0x80u);
    v11 = regexec(&preg, string, 0xAu, &pmatch, 0);
    v3 = 0;
    if ( v11 != 1 )
    {
      if ( v11 )
      {
        regerror(v10, &preg, errbuf, 0x80u);
      }
      else
      {
        p_rm_eo = (regex_t *)&pmatch.rm_eo;
        if ( &pmatch.rm_eo != (regoff_t *)&preg.allocated )
        {
          do
          {
            v13 = *((_DWORD *)&p_rm_eo[-1] + 7);
            if ( v13 == -1 )
              break;
            buffer = (int)p_rm_eo->buffer;
            p_rm_eo = (regex_t *)((char *)p_rm_eo + 8);
            v15 = substr((int)string, v13, buffer);
            if ( !dni_strcmp(string, v15) )
              v3 = 1;
            free(v15);
          }
          while ( p_rm_eo != (regex_t *)&preg.allocated );
        }
      }
    }
    regfree(&preg);
  }
  return v3;
}
