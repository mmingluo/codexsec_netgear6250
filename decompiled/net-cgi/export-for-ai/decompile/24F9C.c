/*
 * func-name: GetUtf8Length
 * func-address: 0x24f9c
 * callers: 0x25048
 * callees: 0x24f40, 0x50860
 */

int __fastcall GetUtf8Length(unsigned __int8 *a1)
{
  unsigned __int8 *v1; // $s1
  int v2; // $s0
  int v3; // $s2
  unsigned int Utf8charByteNum; // $v0

  v1 = a1;
  v2 = 0;
  if ( a1 )
  {
    v3 = dni_strlen(a1);
    while ( *v1 && v2 < v3 )
    {
      Utf8charByteNum = GetUtf8charByteNum(*v1);
      v1 += Utf8charByteNum;
      if ( !Utf8charByteNum )
        return 0;
      ++v2;
    }
  }
  return v2;
}
