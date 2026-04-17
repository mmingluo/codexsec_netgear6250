/*
 * func-name: return_to_old_lang
 * func-address: 0x10ca8
 * callers: 0x10e78
 * callees: 0x10b30, 0x10c5c, 0x15ddc, 0x50630, 0x5078c, 0xfdf80, 0xfe078, 0xfe0d4, 0xfe12c, 0xfe168
 */

int return_to_old_lang()
{
  const char *v0; // $v0
  const char *v1; // $s0
  _BYTE v3[128]; // [sp+1Ch] [-84h] BYREF

  v0 = (const char *)config_get("GUI_Region2");
  dni_snprintf(&gui_region, 32, "%s", v0);
  v1 = (const char *)lang_filename();
  if ( v1 )
  {
    if ( !access("/tmp/lg_debug", 0) )
      _nprintf("not found new language, use prevenient language table.\n");
    if ( !access("/tmp/lg_debug", 0) )
      _nprintf("prevenient region is %s, prevenient  language file is %s \n");
    config_set("GUI_Region", &gui_region);
    config_set("Language_Selection", &gui_region);
    config_commit();
    dni_snprintf(v3, 128, "%s", v1);
    sub_10C5C((int)v3);
  }
  else
  {
    if ( !access("/tmp/lg_debug", 0) )
      _nprintf("not found prevenient language table, use default table\n");
    use_default_lang();
  }
  return _stack_chk_guard;
}
