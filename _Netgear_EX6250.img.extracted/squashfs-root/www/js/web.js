(function ($) {
        "use strict";


        $(function () {
                /*******************************************************************************************
+                 *
+                 * init  page
+                 *
+                 *******************************************************************************************/
                if ( $('#webForm').length ) {
                        $('#saveBt').click(function() {
				if ( ($('#https_enable_check').prop('checked') && enable_force_https != "1") || (!$('#https_enable_check').prop('checked') && enable_force_https == "1") )
					$('#https_enable_change').val('1');
				else
					$('#https_enable_change').val('0');

				if($('#https_enable_check').prop('checked'))
					$('#https_enable').val('1');
				else
					$('#https_enable').val('0');
                                $.submit_wait('.main:first', $.PAGE_WAITING_DIV);
                                $.postForm('#webForm', '', function(json) {
                                        if ( json.status == "1" ) {
                                                setTimeout('$(".running").remove();top.location.href="webServices.htm";', parseInt(json.wait, 10) * 1000);
                                        } else {
                                                $.alertBox(json.msg);
                                        }
                                });
                        });
                        $('#resetBt').click(function () {
                                document.location.reload();
                        });
                }
        }); // end ready function

}(jQuery));
