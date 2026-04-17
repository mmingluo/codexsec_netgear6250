/**
 * For WiFi Settings page
 */
(function ($) {

	"use strict";
	
	var checkNum = 0;
	var modeArray = new Array();
	var modeValue = new Array();
	var modeArray5g = new Array();
	var modeValue5g = new Array();

	$(function () {
		/*******************************************************************************************
		*
		*	WiFi Settings page
		*
		******************************************************************************************/

		if ($('#wifiSettingsForm').length) {

			// toggle the various settings panes
			$('.sectionWrap').find('.expand').on('touchclick', function () {
				if ($(this).parents('.sectionWrap').hasClass('open')) {
					$(this)
						.find('i')
						.removeClass('dnintg-expanded')
						.addClass('dnintg-collapsed')
						.parents('.sectionWrap')
						.removeClass('open')
						.find('.sectionDetails')
						.slideUp();
				} else {
					$(this)
						.find('i')
						.removeClass('dnintg-collapsed')
						.addClass('dnintg-expanded')
						.parents('.sectionWrap')
						.addClass('open')
						.find('.sectionDetails')
						.slideDown();
				}
			});

			var opmode = document.getElementById('opmode');
			opmode.options[0].text = wlan_mode_1;
			opmode.options[1].text = wlan_mode_2;
			opmode.options[2].text = wlan_mode_3;

			if ( have_wireless_an == "1" ) {
				var opmode = document.getElementById('opmode5g');
				opmode.options[0].text = wlan_mode_1;
				opmode.options[1].text = an_wlan_mode_1;
				opmode.options[2].text = an_wlan_mode_2;
				opmode.options[3].text = an_wlan_mode_3;
			}
			if(wps_pin_support == '0')
	                        $("#wpsSection").remove();

		} // end wifi settings
		
		/*******************************************************************************************
		*
		*	IP Address
		*
		******************************************************************************************/
		if ( $("input[name='ip_assign']").length) {
			$("input[name='ip_assign']").on('click', function(){
				if ($(this).val() == "1"){
					$('input', '.ipAddressInput').prop("disabled", true);
				} else {
					$('input', '.ipAddressInput').prop("disabled", false);
				}
			});
		}
		
		if ($('#autoDisablePIN').length){
			$('#autoDisablePIN').on('change', function () {
				if($(this).prop('checked')) {
					$('#numberOfEntries').prop("disabled", false);
				} else {
					$('#numberOfEntries').prop("disabled", true);
				}
			});
		}

		$.checkBoxs = function(id) {
			if($('#'+id).is(':checked') == true) {
				$('#'+id).prop('checked', true);
				$('#'+id).addClass('checked');
			} else {
				$('#'+id).prop('checked', false);
				$('#'+id).removeClass('checked');
			}
		}
/*
		$.wpsWarning = function(id) {
			if($('#'+id).is(':checked') == false) {
				$.confirmBox(wps_warning1, null, null, null, function(){
					$('#'+id).prop('checked', true);
					$('#'+id).addClass('checked');
				});
			}
		}
*/
		$.setChannel = function() {
			var wChannel = document.getElementById("channel");
			
			if($('#wRegion').val() == 8 || $('#wRegion').val() == 10 || $('#wRegion').val() == 3)
				wChannel.options.length = 12;
			else
				wChannel.options.length = 14;

			for(var i=1; i<wChannel.options.length; i++) {
				wChannel.options[i].value = i;
				wChannel.options[i].text = (i < 10)? "0" + i : i;
			}
		}

		$.setChannel5g = function(from, channel) {
			if (from != 2) {
				$.setAwlan_mode();
			}
			$.setAChannel('channel5g', $("#wRegion").val(), $("#opmode5g").val(), channel);
		}

		$.setAwlan_mode = function() {
			if (ac_router_flag == 1) {
				$.setACwlan_mode();
			} else {
				$.setANwlan_mode();
			}
		};

		$.setACwlan_mode = function() {
			var cf = document.forms["wifiSettingsForm"];
			var index = cf.wregion.value;
			var currentMode = cf.opmode_5g.selectedIndex;

			// bug 34916, change index number to region name, make the code easy to read and change.
			if (index == "0" || index == "5" || index == "16" || index == "17")
			{ //Israel,Middle East(Turkey/Egypt/Tunisia/Kuwait) Middle East(Saudi Arabia) Africa
				cf.opmode_5g.options.length = 4;
				cf.opmode_5g.options[0].text = wlan_mode_1;
				cf.opmode_5g.options[1].text = an_wlan_mode_1;
				cf.opmode_5g.options[2].text = an_wlan_mode_2;
				cf.opmode_5g.options[3].text = an_wlan_mode_3;
				cf.opmode_5g.options[0].value = "1";
				cf.opmode_5g.options[1].value = "7";
				cf.opmode_5g.options[2].value = "8";
				cf.opmode_5g.options[3].value = "9";
				cf.opmode_5g.selectedIndex = 0;
				cf.opmode_5g.disabled=true;// bug 34916, grey out mode, this region not support both HT20 and HT40
				$('#opmode5g').css({'background-color':'#ebebe4'});
			}
			else if ( index == "14" )
			{           // Middle East(Algeria/Syria/Yemen), this country do not support HT20 HT40,grayout channel
				cf.channel_5g.selectedIndex=0;
				cf.opmode_5g.selectedIndex=0;
				cf.channel_5g.disabled=true;
				$('#channel5g').css({'background-color':'#ebebe4'});
				cf.opmode_5g.options.length = 4;
				cf.opmode_5g.options[0].text = wlan_mode_1;
				cf.opmode_5g.options[1].text = an_wlan_mode_1;
				cf.opmode_5g.options[2].text = an_wlan_mode_2;
				cf.opmode_5g.options[3].text = an_wlan_mode_3;
				cf.opmode_5g.options[0].value = "1";
				cf.opmode_5g.options[1].value = "7";
				cf.opmode_5g.options[2].value = "8";
				cf.opmode_5g.options[3].value = "9";
				cf.opmode_5g.disabled=true;// bug 34916, grey out mode, this region not support both HT20 and HT40
				$('#opmode5g').css({'background-color':'#ebebe4'});
			}
			else{
				cf.opmode_5g.options.length = 4;
				cf.opmode_5g.options[0].text = wlan_mode_1;
				cf.opmode_5g.options[1].text = an_wlan_mode_1;
				cf.opmode_5g.options[2].text = an_wlan_mode_2;
				cf.opmode_5g.options[3].text = an_wlan_mode_3;
				cf.opmode_5g.options[0].value = "1";
				cf.opmode_5g.options[1].value = "7";
				cf.opmode_5g.options[2].value = "8";
				cf.opmode_5g.options[3].value = "9";
				if ( mode5g == '1' )
					cf.opmode_5g.selectedIndex = 0;
				else if ( mode5g == '7' )
					cf.opmode_5g.selectedIndex = 1;
				else if ( mode5g == '8' )
					cf.opmode_5g.selectedIndex = 2;
				else // mode_an == '3' '5' '6' '9'
					cf.opmode_5g.selectedIndex = 3;
				cf.opmode_5g.disabled=false;
				$('#opmode5g').css({'background-color':'#fff'});
			}
			$('#opmode5g').trigger('change');
		};

		$.setANwlan_mode = function() {
			var cf = document.forms["wifiSettingsForm"];
			var index = cf.wregion.value;
			var currentMode = cf.opmode_5g.selectedIndex;

			// bug 34916, change index number to region name, make the code easy to read and change.
			if (index == "0" || index == "5" || index == "16" || index == "17")
			{ //Israel,Middle East(Turkey/Egypt/Tunisia/Kuwait) Middle East(Saudi Arabia) Africa
				cf.opmode_5g.options.length = 3;
				cf.opmode_5g.options[0].text = an_wlan_mode_1;
				cf.opmode_5g.options[1].text = an_wlan_mode_2;
				cf.opmode_5g.options[2].text = an_wlan_mode_3;
				cf.opmode_5g.options[0].value = "1";
				cf.opmode_5g.options[1].value = "2";
				cf.opmode_5g.options[2].value = "3";
				cf.opmode_5g.selectedIndex = 0;
				cf.opmode_5g.disabled=true;// bug 34916, grey out mode, this region not support both HT20 and HT40
				$('#opmode5g').css({'background-color':'#ebebe4'});
			}
			else if ( index == "14" )
			{               // Middle East(Algeria/Syria/Yemen), this country do not support HT20 HT40,grayout channel
				cf.channel_5g.selectedIndex=0;
				cf.opmode_5g.selectedIndex=0;
				cf.channel_5g.disabled=true;
				$('#channel5g').css({'background-color':'#ebebe4'});
				cf.opmode_5g.options.length = 3;
				cf.opmode_5g.options[0].text = an_wlan_mode_1;
				cf.opmode_5g.options[1].text = an_wlan_mode_2;
				cf.opmode_5g.options[2].text = an_wlan_mode_3;
				cf.opmode_5g.options[0].value = "1";
				cf.opmode_5g.options[1].value = "2";
				cf.opmode_5g.options[2].value = "3";
				cf.opmode_5g.disabled=true;// bug 34916, grey out mode, this region not support both HT20 and HT40
				$('#opmode5g').css({'background-color':'#ebebe4'});
			}

			else{
				cf.opmode_5g.options.length = 3;
				cf.opmode_5g.options[0].text = an_wlan_mode_1;
				cf.opmode_5g.options[1].text = an_wlan_mode_2;
				cf.opmode_5g.options[2].text = an_wlan_mode_3;
				cf.opmode_5g.options[0].value = "1";
				cf.opmode_5g.options[1].value = "2";
				cf.opmode_5g.options[2].value = "3";
				if ( mode5g == '1' || mode5g == '7' )
					cf.opmode_5g.selectedIndex = 0;
				else if ( mode5g == '2' || mode5g == '8' )
					cf.opmode_5g.selectedIndex = 1;
				else // mode_an == '3' '5' '6' '9'
					cf.opmode_5g.selectedIndex = 2;
				cf.opmode_5g.disabled=false;
				$('#opmode5g').css({'background-color':'#fff'});
			}
			$('#opmode5g').trigger('change');
		};

		$.changeWEPShowHidden = function() {
			var secOptions = document.getElementById('secType'),
			sel = secOptions.value;
			if ($('#opmode').val() != '1'){
				$("#secType option[value='2']").remove();
				if ( sel == '2' )
					sel = '0';
				$('#secType').val(sel);
			} else {
				if ( confMode == "0" ) {
					secOptions.options[2].value = '2';
					secOptions.options[2].text = sec_wep_phrase;
					secOptions.options[3].value = '6';
					secOptions.options[3].text = sec_wpa2_phrase;
					secOptions.options[4] = new Option(sec_wpas_phrase, '7');
				} else {
					secOptions.options[1].value = '2';
					secOptions.options[1].text = sec_wep_phrase;
					secOptions.options[2].value = '6';
					secOptions.options[2].text = sec_wpa2_phrase;
					secOptions.options[3] = new Option(sec_wpas_phrase, '7');
				}
				$('#secType').val(sel);
			}
			$('#secType').trigger('change');
		};

		$.changeWEPShowHidden5g = function() {
			var secOptions = document.getElementById('secType5g'),
			sel = secOptions.value;
			if ($('#opmode5g').val() != '1')
				$("#secType5g option[value='2']").remove();
			else {
				if ( confMode == "0" ) {
					secOptions.options[2].value = '2';
					secOptions.options[2].text = sec_wep_phrase;
					secOptions.options[3].value = '6';
					secOptions.options[3].text = sec_wpa2_phrase;
					secOptions.options[4] = new Option(sec_wpas_phrase, '7');
				} else {
					secOptions.options[1].value = '2';
					secOptions.options[1].text = sec_wep_phrase;
					secOptions.options[2].value = '6';
					secOptions.options[2].text = sec_wpa2_phrase;
					secOptions.options[3] = new Option(sec_wpas_phrase, '7');
				}
				$('#secType5g').val(sel);
			}
			$('#secType5g').trigger('change');
		};

		$.changeModeShowHidden = function(id) {
			var options = 3,
			i = 0,
			selectMode = $('#opmode').val();
			if($('#'+id).val() == '2' && ($('#whatPwd').val() == '0' || confMode == "0")) {
				options = 1;
			}
			$('#opmode').empty();
			for ( ; i < options; i++ ) {
				if ( selectMode == modeValue[i] )
					$('<option value="'+modeValue[i]+'" selected>'+modeArray[i]+'</option>').appendTo('#opmode');
				else
					$('<option value="'+modeValue[i]+'">'+modeArray[i]+'</option>').appendTo('#opmode');
			}
		};

		$.changeModeShowHidden5g = function(id) {
			var options = 4,
			i = 0,
			selectMode5g = $('#opmode5g').val();
			if($('#'+id).val() == '2' && ($('#whatPwd5g').val() == '0' || confMode == "0")) {
				options = 1;
			}
			$('#opmode5g').empty();
			for ( ; i < options; i++ ) {
				if ( selectMode5g == modeValue5g[i] )
					$('<option value="'+modeValue5g[i]+'" selected>'+modeArray5g[i]+'</option>').appendTo('#opmode5g');
				else
					$('<option value="'+modeValue5g[i]+'">'+modeArray5g[i]+'</option>').appendTo('#opmode5g');
			}
		};

		$.dfsRadarDetect = function() {
			var cf = document.forms["wifiSettingsForm"];
			var index = cf.wregion.value;
			var currentMode = document.getElementById("opmode5g").value;

			var each_info = dfs_info.split(':');
			var channel_info;
			var channel = cf.channel5g;
			var ch_index = channel.selectedIndex;
			var ch_name = channel.options[ch_index].text;
			var ch_value = channel.options[ch_index].value;
			var ht160_enabled= (support_ht160_flag == 1 && enable_ht160 == "1" && ((index == 10 || index == 4) && (currentMode != 1 && currentMode != 2 && currentMode != 7 && currentMode != 8)))

			if(dfs_radar_detect_flag == 1){
				var tmp_array;
				if(ht160_enabled)
				{
					if(dfs_radar_160 == undefined)
						return true;
					tmp_array = dfs_radar_160;
				}
				else if ( 1 == currentMode || 2 == currentMode || 7 == currentMode )
				{
					if(dfs_radar_20 == undefined)
						return true;

					tmp_array = dfs_radar_20;
				}
				else if( 9 == currentMode)
				{
					if(dfs_radar_80 == undefined)
						return true;

					tmp_array = dfs_radar_80;
				}
				else
				{
					if(dfs_radar_40 == undefined)
						return true;
					tmp_array = dfs_radar_40;
				}
				for( var i=0; i<tmp_array.length-1; i++)
				{
					var channel = tmp_array[i].channel;
					var min = tmp_array[i].expire/60;
					var sec = tmp_array[i].expire%60;
					if( channel == ch_value)
					{
						$.alertBox(dfs_radar_1 + "&nbsp;" + min.toFixed(0) + "&nbsp;" + dfs_radar_2 + sec + "&nbsp;" + dfs_radar_3);
						return false;
					}
				}
			}else{
				for ( i=0; i<each_info.length; i++ )
				{
					channel_info = each_info[i].split(' '); //channel; channel_flag; channe_priflag; left_time
					var sec = channel_info[3]%60;           //change left time format
					var min = parseInt(channel_info[3]/60);
					if( (5000 + 5*(parseInt(ch_value, 10))) == parseInt(channel_info[0], 10) )
					{
						$.alertBox(dfs_radar_1 + "&nbsp;" + min + "&nbsp;" + dfs_radar_2 + sec + "&nbsp;" + dfs_radar_3);
						return false;
					}
				}
			}
		}

		$.check_wizard_dhcp = function(check) {
			if(check == 1)
				$('#runTestFlag').val('test');
			else
				$('#runTestFlag').val('no');
			return true;
		}
 
		$.check_static_ip_mask_gtw = function() {
			var ipAddr = $('#ethr1').val()+'.'+$('#ethr2').val()+'.'+$('#ethr3').val()+'.'+$('#ethr4').val(),
			maskAddr = $('#mask1').val()+'.'+$('#mask2').val()+'.'+$('#mask3').val()+'.'+$('#mask4').val(),
			gatewayAddr = $('#gateway1').val()+'.'+$('#gateway2').val()+'.'+$('#gateway3').val()+'.'+$('#gateway4').val(),
			dnsAddr = $('#priAddr1').val()+'.'+$('#priAddr2').val()+'.'+$('#priAddr3').val()+'.'+$('#priAddr4').val();
			if($.checkipaddr(ipAddr) == false || $.is_sub_or_broad(ipAddr, ipAddr, maskAddr) == false) {
				$.addErrMsgAfter('ethr4', ip_invalid);
				return false;
			}
			if((maskAddr == "0.0.0.0") || (maskAddr == "255.255.255.255")) {
				$.addErrMsgAfter('mask4', subnet_invalid);
				return false;
			}
			if($.checksubnet(maskAddr) == false) {
				$.addErrMsgAfter('mask4', subnet_invalid);
				return false;
			}
			if($.checkgateway(gatewayAddr) == false) {
				$.addErrMsgAfter('gateway4', gateway_invalid);
				return false;
			}
			if($.isGateway(ipAddr,maskAddr,gatewayAddr) == false) {
				$.addErrMsgAfter('gateway4', gateway_invalid);
				return false;
			}
			if($.isSameIp(ipAddr, gatewayAddr) == true) {
				$.addErrMsgAfter('gateway4', gateway_invalid);
				return false;
			}
			if($.isSameSubNet(ipAddr,maskAddr,gatewayAddr,maskAddr) == false) {
				$.addErrMsgAfter('gateway4', same_subnet_ip_gtw);
				return false;
			}
			if($.checkipaddr(dnsAddr) == false) {
				$.addErrMsgAfter('priAddr4', primary_dns_invalid);
				return false;
			}
			if($.check_wizard_dhcp(0) == false)
				return false;
			return true;
		}

		$.setAble = function(flag) {
			if ( flag == "0" ) {
				$('#ipStart4').prop("disabled", false);
				$('#ipEnd4').prop("disabled", false);
			} else if ( flag == "1" ) {
				$('#ipStart4').prop("disabled", true);
				$('#ipEnd4').prop("disabled", true);
			}
		};

		$.returnTop = function(id_flag) {
			var mao = $(id_flag);
			if(mao.length > 0) {
				var pos = mao.offset();
				$("body,html").animate({scrollTop:pos.top}, 1000);
			}
		}

		$.wpsDisplay = function(id) {
			$.checkBoxs(id);
			if(wps_protect_pin_flag == '1') {
				if(($('#enablePIN').is(':checked') == false) || ($('#enablePIN').prop('disabled') == true))
					$('#wladv_appin_cfg').hide();
				else
					$('#wladv_appin_cfg').show();
				if($('#autoDisablePIN').prop('checked'))
					$('#numberOfEntries').prop("disabled", false);
				else
					$('#numberOfEntries').prop("disabled", true);
			} else {
				$('#wladv_appin_cfg').hide();
			}
		}

		$.expandedAllSection = function() {
			$('.sectionWrap').find('.expand')
				.find('i')
				.removeClass('dnintg-collapsed')
				.addClass('dnintg-expanded')
				.parents('.sectionWrap')
				.addClass('open')
				.find('.sectionDetails')
				.slideDown();
		}

		function enableSsidPwd () {
			$('#ssid').prop('disabled', false);
                        $('#ssid5g').prop('disabled', false);
                        $('#whatPwd').prop('disabled', false);
                        $('#whatPwd5g').prop('disabled', false);
                        $('#whatPwd').css({'background-color':''});
                        $('#whatPwd5g').css({'background-color':''});
		}

		function disableSsidPwd () {
			$('#ssid').prop('disabled', true);
			$('#ssid5g').prop('disabled', true);
			$('#whatPwd').prop('disabled', true);
			$('#whatPwd5g').prop('disabled', true);
			$('#whatPwd').css({'background-color':'#ebebe4'});
			$('#whatPwd5g').css({'background-color':'#ebebe4'});
		}

		function oneWifi () {
                        disableSsidPwd();
                        if ( rootOption == "1" && rootOption5g == "0"){
                                $('#ssid').val(rootSsid);
                                $('#ssid5g').val(rootSsid);
                        }else if ( rootOption == "0" && rootOption5g == "1"){
                                $('#ssid').val(rootSsid5g);
                                $('#ssid5g').val(rootSsid5g);
                        }else{
                                $('#ssid').val(rootSsid);
                                $('#ssid5g').val(rootSsid5g);
                        }
			$('.column.first.wifi').find('.securityOptionsWrap').hide();
                        $('.column.second.wifi').find('.securityOptionsWrap').hide();
                        $('.column.first.wifi').find('.pwdInput').hide();
                        $('.column.second.wifi').find('.pwdInput').hide();
                        $('#whatPwd').val('1');
                        $('#whatPwd5g').val('1');
                        $('#whatPwd5g2').val('1');
		}

		function differentWifi () {
                        enableSsidPwd();
                        if ( rootOption == "1" && rootOption5g == "0"){
                                $('#ssid').val(rootSsid.substring(0, 26) + '_2GEXT');
                                $('#ssid5g').val(rootSsid.substring(0, 26) + '_5GEXT');
                        }else if ( rootOption == "0" && rootOption5g == "1" ){
                                $('#ssid').val(rootSsid5g.substring(0, 26) + '_2GEXT');
                                $('#ssid5g').val(rootSsid5g.substring(0, 26) + '_5GEXT');
                        }else{
                                $('#ssid').val(rootSsid.substring(0, 26) + '_2GEXT');
                                $('#ssid5g').val(rootSsid5g.substring(0, 26) + '_5GEXT');
			}
		}

		function sameAp () {
                        $('#ssid').val($('#ssid5g').val());
                        $('.securityOptionsWrap').slideDown();
                        $.sameSecurity('','5g');
                }

		function sameAp5g () {
                        $('#ssid').val($('#ssid5g').val());
                        $('#whatPwd').val($('#whatPwd5g').val());
                        var whatPwd = document.getElementById('whatPwd5g'),
                        what = whatPwd.value;
                        var secOptions = document.getElementById('secType5g'),
                        sel = secOptions.value;
                        if(what == "1" || what == "2"){
                                $('.wep').slideUp();
                                $('.wpa').slideUp();
                                $('.securityOptionsWrap').slideUp();
                        }else{
                                $('.securityOptionsWrap').slideDown();
                                $.sameSecurity('','5g');
                        }
                        $('#smart_connect_yes').prop('checked', true);
                }

		if ($('#wifiSettingsForm').length) {
			if( GUI_Region == "German")
				$('#wifiNote').addClass("German");
			else
				$('#wifiNote').removeClass("German");

			if(rootSecurity == '8' || rootSecurity == "3" || rootSecurity == "4" || rootSecurity == "5")
				rootSecurity = '7';

			if ( confMode != "2" ) {
				$('.whatPwdLi').hide();
				$('option:first', '#secType').after('<option value="1">'+none+'</option>');
				$('.ethernet').hide();
			}else{
				if(!(link_status == "1" && link_status_5g == "1"))
					$('.ethernet').hide();
			}

			if( ntgr_router == "1" && (link_status == "1" || link_status_5g == "1")){
                                $('.sync').show();
                        }else{
                                $('.sync').hide();
                        }

			if( confMode == "2" && support_seamless_roaming == "1" && ntgr_router == "1" && (link_status == "1" || link_status_5g == "1"))
                        {
                                disableSsidPwd();
                        }else{
                                enableSsidPwd();
                        }

			$('#auto_sync_no').click(function() {
                                $('.errorMsg').remove();
                                enableSsidPwd();
                                $.alertBox(disable_sr);
                        });

                        $('#auto_sync_yes').click(function() {
                                $('.errorMsg').remove();
                                $('#one_wifi_yes').trigger('click');
                                disableSsidPwd();
                                $.alertBox(sync_yes);
                        });

			$.detectSsid = function() {
                                if( rootOption == "1" && rootOption5g == "0"){
                                        if( $('#ssid').val() == rootSsid && $('#ssid5g').val() == rootSsid)
                                                return true;
                                        else
                                                return false;
                                }else if( rootOption == "0" && rootOption5g == "1"){
                                        if( $('#ssid').val() == rootSsid5g && $('#ssid5g').val() == rootSsid5g)
                                                return true;
                                        else
                                                return false;
                                }else if( rootOption == "1" && rootOption5g == "1"){
                                        if( $('#ssid').val() == rootSsid && $('#ssid5g').val() == rootSsid5g)
                                                return true;
                                        else
                                                return false;
                                }else{
                                        return false;
                                }
                        }

			$.detectPwd = function() {
                                if($('#whatPwd').val() == "1"){
                                        return true;
                                }else if($('#whatPwd').val() == "2" && rootSecurity == '1'){
                                        return true;
                                }else if($('#whatPwd').val() == "0"){
                                        if($('#secType').val() == "2" && rootSecurity == "2" && $('#wepAuth').val() == rootAuthType && $('#wepEnc').val() == rootEncrLen){
                                                for( var i=1;i<=4;i++ ){
                                                        var password = eval("root"+"Key"+i);
                                                        if(rootKeyNum == i && $('#wepKeyNo'+i).is(':checked') == true && $('#key'+i).val() == password )
                                                                return true;
                                                }
                                        }else if($('#secType').val() == "4" && rootSecurity == "4" && $('#passphrase').val() == rootPassword){
                                                return true;
                                        }else if($('#secType').val() == "5" && rootSecurity == "5" && $('#passphrase').val() == rootPassword){
                                                return true;
                                        }
                                }
                        }

			$.detectPwd5g = function() {
                                if($('#whatPwd5g').val() == "1"){
                                        return true;
                                }else if($('#whatPwd5g').val() == "2" && root5gSecurity == '1'){
                                        return true;
                                }else if($('#whatPwd5g').val() == "0"){
                                        if($('#secType5g').val() == "2" && root5gSecurity == "2" && $('#wepAuth5g').val() == root5gAuthType && $('#wepEnc5g').val() == root5gEncrLen){
                                                for( var i=1;i<=4;i++ ){
                                                        var password = eval("root5g"+"Key"+i);
                                                        if(root5gKeyNum == i && $('#wepKeyNo5g'+i).is(':checked') == true && $('#key5g'+i).val() == password )
                                                                return true;
                                                }
                                        }else if($('#secType5g').val() == "4" && root5gSecurity == "4" && $('#passphrase5g').val() == root5gPassword){
                                                return true;
                                        }else if($('#secType5g').val() == "5" && root5gSecurity == "5" && $('#passphrase5g').val() == root5gPassword){
                                                return true;
                                        }
                                }
                        }

			$('#one_wifi_yes').click(function() {
                                $('.errorMsg').remove();
                                if(rootSsid == "12345678NETGEAR" && rootSsid5g == "12345678NETGEAR-5G"){
                                        $.alertBox(run_smart_setup);
                                        return false;
                                }else{
                                        $('#one_wifi_yes').prop('checked', true);
                                        oneWifi();
                                        $('.sectionWrap.withBottomShadow').trigger('keyup');
					if($.detectAp() != true)
                                                $('#smart_connect_no').prop('checked', true);
                                }
                        });

			$('#one_wifi_no').click(function() {
                                if( ntgr_router == "1" && (link_status == "1" || link_status_5g == "1") && $('#auto_sync_yes').is(':checked') == true){
                                        $('#one_wifi_yes').prop('checked', true);
                                        return false;
                                }else{
                                        $('#one_wifi_no').prop('checked', true);
                                        differentWifi();
                                        $('.sectionWrap.withBottomShadow').trigger('keyup');
                                        if($.detectAp() != true)
                                                $('#smart_connect_no').prop('checked', true);
                                }
                        });

			$('#wRegion').val(region);
			$('#ssid').val(SSID);

			if(APEnable == '1')
				$('#enableAp').prop('checked', true);
			else
				$('#enableAp').prop('checked', false);

			if(broadcast == '1')
				$('#ssidBc').prop('checked', true);
			else
				$('#ssidBc').prop('checked', false);

			if(disCoext == '0')
				$('#enableCoexist').prop('checked', true);
			else
				$('#enableCoexist').prop('checked', false);

			$('#channel').val(channel);
			$.setChannel();

			if(mode == '3' || mode == '5' || mode == '6')
				$('#opmode').val('3');
			else if(mode == '2')
				$('#opmode').val('2');
			else if (mode == '1')
				$('#opmode').val('1');
			else
				$('#opmode').val('3');

			$.changeWEPShowHidden();

			if(link_status == '1' && confMode == '2') {
				//$('#enableCoexistRow').addClass('hide');
				$('#channel').prop("disabled", true);
				$('#channel').css({'background-color':'#ebebe4'});
				$('#opmode').prop("disabled", true);
				$('#opmode').css({'background-color':'#ebebe4'});
			} else {
				$('#enableCoexistRow').removeClass('hide');
				$('#channel').prop("disabled", false);
				$('#opmode').prop("disabled", false);
			}

			if(confMode == '2'){
				if( have_wireless_an == "1" && fastlane_type == "1" ){
					$('.ethernet').hide();
					if( furfing_mode_type == "2.4G" ){
						$('.column.first.wifi').hide();
						$('.column.first.continue').hide();
					}
					else{
						$('.column.second.wifi').hide();
						$('.column.second.continue').hide();
					}
				}
			}

			var securityOptionsWrap_obj;
			if( have_wireless_an == "1" )
				securityOptionsWrap_obj = $('.securityOptionsWrap.first');
			else
				securityOptionsWrap_obj = $('.securityOptionsWrap');
			if(sameSec == '0' && security == "1" && confMode == "2"){
				$('#whatPwd').val('2');
				securityOptionsWrap_obj.hide();
				$('#secType').val('0');
			} else if(sameSec == '0' || confMode != "2" ) {
				securityOptionsWrap_obj.show();
				$('#whatPwd').val('0');
				if(security == "2") {
					$('#secType').val('2');
					$('#wepAuth').val(authType);
					$('#wepEnc').val(encrLen);
					$('#wepEnc').trigger('change');
					if(keyNum == '1')
						$('#wepKeyNo1').attr('checked', 'checked');
					else if(keyNum == '2')
						$('#wepKeyNo2').attr('checked', 'checked');
					else if(keyNum == '3')
						$('#wepKeyNo3').attr('checked', 'checked');
					else
						$('#wepKeyNo4').attr('checked', 'checked');
					$('#key1').val(key1);
					$('#key2').val(key2);
					$('#key3').val(key3);
					$('#key4').val(".");
				} else if(security == "3" || security == "6" || security == "7") {
					$('#secType').val(security);
					$('#passphrase').val(password);
					$('#verifyPwd').val(password);
					if(password.length >= $.MIN_PWD_CHARACTERS)
						$('#verifyPwd').prop('disabled', false);
					else
						$('#verifyPwd').prop('disabled', true);
				} else if ( confMode != "2" && security == "1" ) {
					$('#secType').val('1');
				} else {
					$('#secType').val('0');
				}
			} else {
				$('#secType').val('0');
				securityOptionsWrap_obj.hide();
				$('#whatPwd').val('1');
			}
			$('#secType').trigger('change');

			$.checkPass();

			setTimeout(function() {
				if(security == "2") {
					$('#key4').val(key4);
					$('#passphrase').val("");
					$('#verifyPwd').val("");
				} else if(security == "3" || security == "6" || security == "7") {
					$('#key4').val("");
					$('#passphrase').val(password);
					$('#verifyPwd').val(password);
				} else {
					$('#key4').val("");
					$('#passphrase').val("");
					$('#verifyPwd').val("");
				}
				$('#key4').removeAttr('style');
			}, $.chromeTimer);

			$('option', '#opmode').each(function(i, ele){
				modeArray[i] = $(ele).html();
				modeValue[i] = $(ele).attr("value");
			});
			$.changeModeShowHidden("secType");

			if ( have_wireless_an == "1" ) {
				if(root5gSecurity == '8' || root5gSecurity == "3" || root5gSecurity == "4" || root5gSecurity == "5")
					root5gSecurity = '7';
	
				if ( confMode != "2" )
				{
					$('.whatPwdLi5g').hide();
					$('option:first', '#secType5g').after('<option value="1">'+none+'</option>');
				}
				$('#ssid5g').val(SSID5g);
				if(APEnable5g == '1')
					$('#enableAp5g').prop('checked', true);
				else
					$('#enableAp5g').prop('checked', false);
	
				if(broadcast5g == '1')
					$('#ssidBc5g').prop('checked', true);
				else
					$('#ssidBc5g').prop('checked', false);
	
				$.setChannel5g(1, channel5g);
	
				if(mode5g == '1')
					$('#opmode5g').val('1');
				else if(mode5g == '8')
					$('#opmode5g').val('8');
				else if(mode5g == '7')
					$('#opmode5g').val('7');
				else
					$('#opmode5g').val('9');
	
				$.changeWEPShowHidden5g();
	
				if(link_status_5g == '1' && confMode == '2') {
					$('#enableCoexistRow5g').addClass('hide');
					$('#channel5g').prop("disabled", true);
					$('#channel5g').css({'background-color':'#ebebe4'});
					$('#opmode5g').prop("disabled", true);
					$('#opmode5g').css({'background-color':'#ebebe4'});
				} else if( link_status_5g == "0" && (region == "0" || region == "5" || region == "14" || region == "16" || region == "17")){//bug 59191:5G wifi speed is error when wireless region is Israel
					$('#enableCoexistRow5g').removeClass('hide');
					$('#channel5g').prop("disabled", false);
				}else{
					$('#enableCoexistRow5g').removeClass('hide');
					$('#channel5g').prop("disabled", false);
					$('#opmode5g').prop("disabled", false);
				}
	
				if(sameSec5g == '0' && security5g == "1" && confMode == "2"){
					$('#whatPwd5g').val('2');
					$('.securityOptionsWrap.second').hide();
					$('#secType5g').val('0');
				} else if(sameSec5g == '0' || confMode != "2" ) {
					$('.securityOptionsWrap.second').show();
					$('#whatPwd5g').val('0');
					if(security5g == "2" || security5g == "8") {
						$('#secType5g').val('2');
						$('#wepAuth5g').val(authType5g);
						$('#wepEnc5g').val(encrLen5g);
						$('#wepEnc5g').trigger('change');
						if(keyNum5g == '1')
							$('#wepKeyNo5g1').attr('checked', 'checked');
						else if(keyNum5g == '2')
							$('#wepKeyNo5g2').attr('checked', 'checked');
						else if(keyNum5g == '3')
							$('#wepKeyNo5g3').attr('checked', 'checked');
						else
							$('#wepKeyNo5g4').attr('checked', 'checked');
						$('#key5g1').val(key5g1);
						$('#key5g2').val(key5g2);
						$('#key5g3').val(key5g3);
						$('#key5g4').val(".");
					} else if(security5g == "3" || security5g == "6" || security5g == "5" || security5g == "7" || security5g == "9") {
						$('#secType5g').val(security5g);
						$('#passphrase5g').val(password5g);
						$('#verifyPwd5g').val(password5g);
						if(password5g.length >= $.MIN_PWD_CHARACTERS)
							$('#verifyPwd5g').prop('disabled', false);
						else
							$('#verifyPwd5g').prop('disabled', true);
					} else if ( confMode != "2" && security5g == "1" ) {
						$('#secType5g').val('1');
					} else {
						$('#secType5g').val('0');
					}
				} else {
					$('#secType5g').val('0');
					$('.securityOptionsWrap.second').hide();
					$('#whatPwd5g').val('1');
				}
				$('#secType5g').trigger('change');
	
				$.checkPass5g();
	
				setTimeout(function() {
					if(security5g == "2") {
						$('#key5g4').val(key5g4);
						$('#passphrase5g').val("");
						$('#verifyPwd5g').val("");
					} else if(security5g == "3" || security5g == "6" || security5g == "5" || security5g == "7" || security5g == "9") {
						$('#key5g4').val("");
						$('#passphrase5g').val(password5g);
						$('#verifyPwd5g').val(password5g);
					} else {
						$('#key5g4').val("");
						$('#passphrase5g').val("");
						$('#verifyPwd5g').val("");
					}
					$('#key5g4').removeAttr('style');
				}, $.chromeTimer);

				$('option', '#opmode5g').each(function(i, ele){
					modeArray5g[i] = $(ele).html();
					modeValue5g[i] = $(ele).attr("value");
				});
				$.changeModeShowHidden5g("secType5g");
				$('#deviceName').val(deviceName);
			}

			if(enable_ext == "0" && confMode == "2" && fastlane_type == "0"){
				if(rootSsid == "12345678NETGEAR" && rootSsid5g == "12345678NETGEAR-5G"){
					$('#one_wifi_no').prop('checked', true);
				}else{
					oneWifi();
				}
			}

			if(fastlane_type == "1"){
                                $('.oneWifi').hide();
				$('.smartConnect').hide();
                        }

			$.detectAp = function() {
                            if(confMode == "0"){
                                if( $('#ssid').val() == $('#ssid5g2').val() && $('#ssid').val() == $('#ssid5g').val()){
                                        if($('#secType').val() == $('#secType5g2').val() && $('#secType').val() == $('#secType5g').val()){
                                                if($('#secType').val() == "4" || $('#secType').val() == "5"){
                                                        if($('#passphrase').val() == $('#passphrase5g2').val() && $('#passphrase').val() == $('#passphrase5g').val())

 return true;
                                                }else if ($('#secType').val() == "2"){
                                                        if( $('#wepAuth').val() == $('#wepAuth5g').val() && $('#wepAuth5g').val() == $('#wepAuth5g2').val() && $('#wepEnc').val() == $('#wepEnc5g').val() && $('#wepEnc5g').val()== $('#wepEnc5g2').val()){
								for(var i=1; i<=4; i++){
									if( $('#wepKeyNo'+i).is(':checked') ==  true && $('#wepKeyNo5g'+i).is(':checked') ==  true && $('#wepKeyNo5g'+i+'2').is(':checked') ==  true && $('#key'+i).val() == $('#key5g'+i).val() && $('#key5g'+i).val() == $('#key5g'+i+'2').val() )
										return true;
								}
							}
                                                }else{
                                                        return true;
                                                }
                                        }
                                }
			    }else{
				if( $('#ssid').val() == $('#ssid5g').val()){
					if( $('#whatPwd').val() == $('#whatPwd5g').val()){
						if( ($('#whatPwd').val() == "1")|| ($('#whatPwd').val() == "2")){
                                                        return true;
                                                }else if($('#whatPwd').val() == "0"){
                                                        if($('#secType').val() == $('#secType5g').val()){
								if(($('#secType').val() == "4" || $('#secType').val() == "5") && ($('#passphrase').val() == $('#passphrase5g').val())){
									return true;
								}else if($('#secType').val() == "2"){
									if( $('#wepAuth').val() == $('#wepAuth5g').val() && $('#wepEnc').val() == $('#wepEnc5g').val()){
										for(var i=1; i<=4; i++){
                                                                                        if( $('#wepKeyNo'+i).is(':checked') ==  true && $('#wepKeyNo5g'+i).is(':checked') ==  true && $('#key'+i).val() == $('#key5g'+i).val() )
                                                                                                return true;
                                                                                }
                                                                        }
								}
							}
                                                }
					}
                                }
                            }
			}

			$('.sectionDetails.general').change(function(){
				/*
                            if($("#smart_connect_no").is(":checked") == true || confMode == "2")
                            {
                                if($.detectAp() == true){
                                        $('.errorMsg').remove();
                                        $('#smart_connect_yes').prop('checked', true);
                                        if(confMode != "2")
                                                $('#smart_connect_yes').trigger('click');
                                }else{
                                        $('#smart_connect_no').prop('checked', true);
                                        $('#smart_connect_no').trigger('click');
                                }
                            }*/

				if($.detectSsid() == true && $.detectPwd() == true && $.detectPwd5g() == true){
					$('#one_wifi_yes').prop('checked', true);
					oneWifi();
				}else{
					$('#one_wifi_no').prop('checked', true);
				}
			});

			$('.sectionDetails.general').keyup(function(){
				/*
                            if($("#smart_connect_no").is(":checked") == true || confMode == "2")
                            {
                                if($.detectAp() == true){
                                        $('.errorMsg').remove();
                                        $('#smart_connect_yes').prop('checked', true);
                                        if(confMode != "2")
                                                $('#smart_connect_yes').trigger('click');
                                }else{
                                        $('#smart_connect_no').prop('checked', true);
                                        $('#smart_connect_no').trigger('click');
                                }
                            }
				*/
				if($.detectSsid() == true && $.detectPwd() == true && $.detectPwd5g() == true){
					$('#one_wifi_yes').prop('checked', true);
					oneWifi();
				}else{
					$('#one_wifi_no').prop('checked', true);
				}
			});

			if($.detectAp() == false)
				$('#smart_connect_no').prop('checked', true);

			if(confMode == "0"){
                                $('.sync').hide();
                                $('.oneWifi').hide();
                        }

			$('#smart_connect_yes').click(function() {
                                $('.errorMsg').remove();
                                if(confMode == "2"){
                                        $.confirmBox(smart_yes_alert, null, function(){
						sameAp5g();
                                                $('.sectionWrap.withBottomShadow').trigger('keyup');
                                        }, null, function(){
                                                $('#smart_connect_no').prop('checked', true);
                                        });
				}else if(confMode == "0"){
                                        sameAp();
                                        $('#ssid').prop('disabled', true);
                                        $('.first.wifi').find('#secType').prop('disabled', true);
                                        $('.first.wifi .pwdInput input').prop('disabled', true);
                                        $('.first.wifi .pwdInput select').prop('disabled', true);
                                        $('.first.wifi .first select').css({'background-color':'#ebebe4'});
                                        $('.first.wifi .pwdInput input').css({'background-color':'#ebebe4'});
                                }
                        });

			$('#smart_connect_no').click(function() {
                                if(confMode == "0"){
                                        $('#ssid').prop('disabled', false);
                                        $('.first.wifi').find('#secType').prop('disabled', false);
                                        $('.first.wifi .pwdInput input').prop('disabled', false);
                                        $('.first.wifi .pwdInput select').prop('disabled', false);
                                        $('.first.wifi .first select').css({'background-color':''});
                                        $('.first.wifi .pwdInput input').css({'background-color':''});

                                }
                        });

			if(confMode == "0"){
				if($("#smart_connect_yes").is(":checked") == true){
					$('#smart_connect_yes').trigger('click');
				}
			}

			$('.sectionDetails.general').change(function(){
                            if($("#smart_connect_no").is(":checked") == true || confMode == "2")
                            {
                                if($.detectAp() == true){
                                        $('.errorMsg').remove();
                                        $('#smart_connect_yes').prop('checked', true);
                                        if(confMode != "2")
                                                $('#smart_connect_yes').trigger('click');
                                }else{
                                        $('#smart_connect_no').prop('checked', true);
                                        $('#smart_connect_no').trigger('click');
                                }
                            }

                                        if($.detectSsid() == true && $.detectPwd() == true && $.detectPwd5g() == true){
                                                $('#one_wifi_yes').prop('checked', true);
                                                oneWifi();
                                        }else{
                                                $('#one_wifi_no').prop('checked', true);
                                        }
                        });

			$('.sectionDetails.general').keyup(function(){
                            if($("#smart_connect_no").is(":checked") == true || confMode == "2")
                            {
                                if($.detectAp() == true){
                                        $('.errorMsg').remove();
                                        $('#smart_connect_yes').prop('checked', true);
                                        if(confMode != "2")
                                                $('#smart_connect_yes').trigger('click');
                                }else{
                                        $('#smart_connect_no').prop('checked', true);
                                        $('#smart_connect_no').trigger('click');
                                }
                            }

                                        if($.detectSsid() == true && $.detectPwd() == true && $.detectPwd5g() == true){
                                                $('#one_wifi_yes').prop('checked', true);
                                                oneWifi();
                                        }else{
                                                $('#one_wifi_no').prop('checked', true);
                                        }
                        });

			if( confMode == "0")
                        {
                                $('.column.second.wifi').change(function(){
                                        if($("#smart_connect_yes").is(":checked") == true)
                                                sameAp();
                                });
                                $('.column.second.wifi').keyup(function(){
                                        if($("#smart_connect_yes").is(":checked") == true)
                                                sameAp();
                                });
                                //$('#smart_connect_yes').trigger('click');
                        }

			if(lanTypeOpt == '0') {
				$('input', '.ipAddressInput').prop("disabled", false);
				$('#staticAssign').attr('checked', 'checked');
			} else {
				$('input', '.ipAddressInput').prop("disabled", true);
				$('#dhcpAssign').attr('checked', 'checked');
			}

			if(ether_get_ip != "") {
				var ip_array = ether_get_ip.split('.');
				$('#ethr1').val(ip_array[0]);
				$('#ethr2').val(ip_array[1]);
				$('#ethr3').val(ip_array[2]);
				$('#ethr4').val(ip_array[3]);
			}

			if(ether_get_subnet != "") {
				var mask_array=ether_get_subnet.split('.');
				$('#mask1').val(mask_array[0]);
				$('#mask2').val(mask_array[1]);
				$('#mask3').val(mask_array[2]);
				$('#mask4').val(mask_array[3]);
			}

			if(ether_get_gateway != "") {
				var gtw_array=ether_get_gateway.split('.');
				$('#gateway1').val(gtw_array[0]);
				$('#gateway2').val(gtw_array[1]);
				$('#gateway3').val(gtw_array[2]);
				$('#gateway4').val(gtw_array[3]);
			}

			if(ether_get_dns1 != "") {
				var dns_array=ether_get_dns1.split('.');
				$('#priAddr1').val(dns_array[0]);
				$('#priAddr2').val(dns_array[1]);
				$('#priAddr3').val(dns_array[2]);
				$('#priAddr4').val(dns_array[3]);
			}

			if(dhcpTypeOpt == '1') {
				$('input', '.dhcpAddressInput').prop("disabled", false);

				$('#enableAssign').attr('checked', 'checked');
				$.setAble("0");
			} else {
				$('input', '.dhcpAddressInput').prop("disabled", true);
				$('#disableAssign').attr('checked', 'checked');
				$.setAble("1");
			}
			if(ether_get_ip != "") {
				var ip_array = ether_get_ip.split('.');
				$('#ipStart1').val(ip_array[0]);
				$('#ipStart2').val(ip_array[1]);
				$('#ipStart3').val(ip_array[2]);
				$('#ipEnd1').val(ip_array[0]);
				$('#ipEnd2').val(ip_array[1]);
				$('#ipEnd3').val(ip_array[2]);
			}
			if(dhcpStart != "")
				$('#ipStart4').val(dhcpStart.split('.')[3]);
			if(dhcpEnd != "")
				$('#ipEnd4').val(dhcpEnd.split('.')[3]);
			if(liveboxDetect == '1')
				$("#dhcp_able").show();
			else
				$("#dhcp_able").hide();

			if(wps_protect_pin_flag == '1') {
				$('#wladv_enable_wps').show();
			} else {
				$('#wladv_enable_wps').hide();
			}

			if(WPSenable == '0') {
				$('#wladv_pin').css({"color": "gray"});
				$('#wladv_enable_wps').css({"color": "gray"});
				$('#wladv_appin_cfg').css({"color": "gray"});
				$('#enablePIN').prop("disabled", true);
				$('#autoDisablePIN').prop("disabled", true);
				$('#numberOfEntries').prop("disabled", true);
			}

			if((enableToggle == '1') || (lockDown == '1')) {
				$('#enablePIN').prop('checked', false);
				$('.pinWrap').css({"background-color": "gray"});
				$('#attack_detected').append(temporarily_mark_v11);
			} else {
				$('#enablePIN').prop('checked', true);
			}

			if(wps_protect_pin_flag == '1') {
				if(WPSProtect == '0')
					$('#autoDisablePIN').prop('checked', false);
				else
					$('#autoDisablePIN').prop('checked', true);
			}

			$.wpsDisplay();

			$('#opmode').change(function() {
				$.changeWEPShowHidden();
			});
			$('#opmode5g').change(function() {
				$.changeWEPShowHidden5g();
			});

			$('#secType').change(function() {
				$.changeModeShowHidden("secType");
			});

			$('#secType5g').change(function() {
				$.changeModeShowHidden5g("secType5g");
			});

			$('#whatPwd').change(function() {
				$.changeModeShowHidden("secType");
			});

			$('#whatPwd5g').change(function() {
				$.changeModeShowHidden5g("secType5g");
			});

			$('.secondary').click(function() {
				top.location.href = "wifiSettings.htm" + $.ID_2;
			});

			var ul_selector;
			if ( have_wireless_an == "1" )
				ul_selector = '.column.first ul';
			else
				ul_selector = 'ul';
			$('.primary[id!=continueBt]').click(function(){
				$('.errorMsg').remove();

				if(ntgr_router == "1"){
                                        if($("#auto_sync_yes").is(":checked") == true)
                                                $('#autoSync').val("1");
                                        if($("#auto_sync_no").is(":checked") == true)
                                                $('#autoSync').val("0");
                                }
				if($("#smart_connect_yes").is(":checked") == true)
                                        $('#smartConnect').val("1");
                                if($("#smart_connect_no").is(":checked") == true)
                                        $('#smartConnect').val("0");

				if($("#one_wifi_yes").is(":checked") == true)
                                        $('#enableExt').val("0");
                                if($("#one_wifi_no").is(":checked") == true)
                                        $('#enableExt').val("1");

				if( wps_progress_status == "2" ) {
					$.alertBox(wps_in_progress);
					return false;
				}

				if ( !$.REG_SSID.test($('#ssid').val()) ) {
					$.addErrMsgAfter('ssid',ssid_invalid);
					$.returnTop("#fixedtop");
					return false;
				}

				if ( have_wireless_an && !$.REG_SSID.test($('#ssid5g').val()) ) {
					$.addErrMsgAfter('ssid5g',ssid_invalid);
					$.returnTop("#fixedtop");
					return false;
				}

				$.checkSecurity('secType', 'wepEnc', 'passphrase');

				$('#wifiRegion').val($('#wRegion').val());
				$('#wifi2GHzSSID').val($.do_xss_ssid($('#ssid').val()));
				if($('#ssidBc').prop('checked'))
					$('#wifiSSIDBroadcast').val('1');
				else
					$('#wifiSSIDBroadcast').val('0');
				if($('#enableAp').prop('checked'))
					$('#wifiAPMode').val('1');
				else
					$('#wifiAPMode').val('0');
				if($('#enableCoexist').prop('checked'))
					$('#wifiCoext').val('0');
				else
					$('#wifiCoext').val('1');
				$('#wifiChannel').val($('#channel').val());
				if($('#secType').val() == '2')
					$('#clientMode').val(1);
				else
					$('#clientMode').val($('#opmode').val());

				if ( have_wireless_an == "1" ) {
					$.checkSecurity5g('secType5g', 'wepEnc5g', 'passphrase5g');
					$('#wifi5GHzSSID').val($.do_xss_ssid($('#ssid5g').val()));
					if($('#ssidBc5g').prop('checked'))
						$('#wifiSSIDBroadcast5g').val('1');
					else
						$('#wifiSSIDBroadcast5g').val('0');
					if($('#enableAp5g').prop('checked'))
						$('#wifiAPMode5g').val('1');
					else
						$('#wifiAPMode5g').val('0');
					$('#wifiCoext5g').val('0');
					$('#wifiChannel5g').val($('#channel5g').val());
					if($('#secType5g').val() == '2') {
						/*if (ac_router_flag == 1)
							$('#clientMode5g').val(7);
						else*/
							$('#clientMode5g').val(1);
					} else {
						$('#clientMode5g').val($('#opmode5g').val());
					}
				}
				$('#wifiPwd').val('0');
				if($('#whatPwd').val() == '2') {
					$('#wifiSecOptions').val('1');
				} else if($('#whatPwd').val() == '0') {
					if($('#secType').val() == '2') {
						$('#wifiSecOptions').val('2');
						if($('#wepAuth').val() == '1')
							$('#wifiWEPAuthType').val('1');
						else
							$('#wifiWEPAuthType').val('2');
						if($('#wepEnc').val() == '5')
							$('#wifiWEPEncrStr').val('5');
						else
							$('#wifiWEPEncrStr').val('13');
						$('#wifi2GHzKeyNum').val($('input:radio[name="wep_key_no"]:checked').val());
						$('#wifiWEPKey1').val($('#key1').val());
						$('#wifiWEPKey2').val($('#key2').val());
						$('#wifiWEPKey3').val($('#key3').val());
						$('#wifiWEPKey4').val($('#key4').val());
						$(ul_selector + ' strong:last', '#continue').html($.xss_format($('#key'+$('#wifi2GHzKeyNum').val()).val()));
					} else {
						if($('#secType').val() == '3')
							$('#wifiSecOptions').val('3');
						else if($('#secType').val() == '6')
							$('#wifiSecOptions').val('6');
						else if ( confMode != "2" && $('#secType').val() == '1')
							$('#wifiSecOptions').val('1');
						else
							$('#wifiSecOptions').val('7');
						if($('#verifyPwd').val() != $('#passphrase').val() && $('#passphrase').val().length >= $.MIN_PWD_CHARACTERS) {
							$('#verifyPwd').addClass('alert');
							$.addErrMsgAfter('verifyPwd', error_not_same_pwd, false, 'err_passsame');
							$.returnTop("#ssid");
							return false;
						}
						$('#wifi2GHzPassword').val($.do_xss_pass($('#passphrase').val()));
						$(ul_selector + ' strong:last', '#continue').html($.xss_format($('#passphrase').val()));
					}
				} else {
					$('#wifiPwd').val('1');
					if($("#smart_connect_yes").is(":checked") == true){
						$('#wifiSecOptions').val(root5gSecurity);
                                                if(root5gSecurity == "2") {
                                                        $('#wifiWEPAuthType').val(root5gAuthType);
                                                        $('#wifiWEPEncrStr').val(root5gEncrLen);
                                                        $('#wifi2GHzKeyNum').val(root5gKeyNum);
                                                        $('#wifiWEPKey1').val(root5gKey1);
                                                        $('#wifiWEPKey2').val(root5gKey2);
                                                        $('#wifiWEPKey3').val(root5gKey3);
                                                        $('#wifiWEPKey4').val(root5gKey4);
                                                        $('#clientMode').val(1);
							$(ul_selector + ' strong:last', '#continue').html($.xss_format($('#key'+$('#wifi5GHzKeyNum').val()).val()));
                                                } else if(root5gSecurity != "1") {
                                                        $('#wifi2GHzPassword').val($.do_xss_pass(root5gPassword));
							$(ul_selector + ' strong:last', '#continue').html($.xss_format($('#passphrase5g').val()));
                                                }
					}else{
						if(rootOption == "1")
							$('#wifiSecOptions').val(rootSecurity);
						else
							$('#wifiSecOptions').val(root5gSecurity);
						if(rootSecurity == "2") {
							$('#wifiWEPAuthType').val(rootAuthType);
							$('#wifiWEPEncrStr').val(rootEncrLen);
							$('#wifi2GHzKeyNum').val(rootKeyNum);
							$('#wifiWEPKey1').val(rootKey1);
							$('#wifiWEPKey2').val(rootKey2);
							$('#wifiWEPKey3').val(rootKey3);
							$('#wifiWEPKey4').val(rootKey4);
							$('#clientMode').val(1);
						} else if(rootSecurity != "1") {
							if(rootOption == "1")
								$('#wifi2GHzPassword').val($.do_xss_pass(rootPassword));
							else
								$('#wifi2GHzPassword').val($.do_xss_pass(root5gPassword));
						}
						$(ul_selector + ' strong:last', '#continue').html($.xss_format($.showPassKey(rootSecurity, rootKeyNum, "root")));
					}
				}
				$('#wifiPwd5g').val('0');
				if( have_wireless_an == "1" ) {
					if($('#whatPwd5g').val() == '2') {
						$('#wifiSecOptions5g').val('1');
					} else if($('#whatPwd5g').val() == '0') {
						if($('#secType5g').val() == '2') {
							$('#wifiSecOptions5g').val('2');
							if($('#wepAuth5g').val() == '1')
								$('#wifiWEPAuthType5g').val('1');
							else
								$('#wifiWEPAuthType5g').val('2');
							if($('#wepEnc5g').val() == '5')
								$('#wifiWEPEncrStr5g').val('5');
							else
								$('#wifiWEPEncrStr5g').val('13');
							$('#wifi5GHzKeyNum').val($('input:radio[name="wep_key_no_5g"]:checked').val());
							$('#wifiWEPKey5g1').val($('#key5g1').val());
							$('#wifiWEPKey5g2').val($('#key5g2').val());
							$('#wifiWEPKey5g3').val($('#key5g3').val());
							$('#wifiWEPKey5g4').val($('#key5g4').val());
							$('.column.second ul strong:last', '#continue').html($.xss_format($('#key5g'+$('#wifi5GHzKeyNum').val()).val()));
						} else {
							if($('#secType5g').val() == '3')
								$('#wifiSecOptions5g').val('3');
							else if($('#secType5g').val() == '6')
								$('#wifiSecOptions5g').val('6');
							else if ( confMode != "2" && $('#secType5g').val() == '1')
								$('#wifiSecOptions5g').val('1');
							else
								$('#wifiSecOptions5g').val('7');
							if($('#verifyPwd5g').val() != $('#passphrase5g').val() && $('#passphrase5g').val().length >= $.MIN_PWD_CHARACTERS) {
								$('#verifyPwd5g').addClass('alert');
								$.addErrMsgAfter('verifyPwd5g', error_not_same_pwd, false, 'err_passsame');
								$.returnTop("#ssid5g");
								return false;
							}
							$('#wifi5GHzPassword').val($.do_xss_pass($('#passphrase5g').val()));
							$('.column.second ul strong:last', '#continue').html($.xss_format($('#passphrase5g').val()));
						}
					} else {
						$('#wifiPwd5g').val('1');
						if(rootOption5g == "1")
							$('#wifiSecOptions5g').val(root5gSecurity);
						else
							$('#wifiSecOptions5g').val(rootSecurity);
						if(root5gSecurity == "2") {
							$('#wifiWEPAuthType5g').val(root5gAuthType);
							$('#wifiWEPEncrStr5g').val(root5gEncrLen);
							$('#wifi2GHzKeyNum5g').val(root5gKeyNum);
							$('#wifiWEPKey5g1').val(root5gKey1);
							$('#wifiWEPKey5g2').val(root5gKey2);
							$('#wifiWEPKey5g3').val(root5gKey3);
							$('#wifiWEPKey5g4').val(root5gKey4);
							$('#clientMode5g').val(1);
						} else if(root5gSecurity != "1") {
							if(rootOption5g == "1")
								$('#wifi5GHzPassword').val($.do_xss_pass(root5gPassword));
							else
								$('#wifi5GHzPassword').val($.do_xss_pass(rootPassword));
						}
						$('.column.second ul strong:last', '#continue').html($.xss_format($.showPassKey(root5gSecurity, root5gKeyNum, "root5g")));
					}
				}

				if ( $('#staticAssign').is(':checked') ) {
					if($.check_static_ip_mask_gtw() == false) {
						$.expandedAllSection();
						$.returnTop("#ipAddressSection");
						return false;
					}
				}

				$('#devName').val($.do_xss_ssid($('#deviceName').val()));
				$('#etherIPAddr').val(parseInt($('#ethr1').val())+'.'+parseInt($('#ethr2').val())+'.'+parseInt($('#ethr3').val())+'.'+parseInt($('#ethr4').val()));
				$('#etherSubnet').val(parseInt($('#mask1').val())+'.'+parseInt($('#mask2').val())+'.'+parseInt($('#mask3').val())+'.'+parseInt($('#mask4').val()));
				$('#etherGateway').val(parseInt($('#gateway1').val())+'.'+parseInt($('#gateway2').val())+'.'+parseInt($('#gateway3').val())+'.'+parseInt($('#gateway4').val()));
				$('#etherDNSAddr1').val(parseInt($('#priAddr1').val())+'.'+parseInt($('#priAddr2').val())+'.'+parseInt($('#priAddr3').val())+'.'+parseInt($('#priAddr4').val()));

				if ( $('#enableAssign').is(':checked') )
					$('#etherDHCPAssign').val('1');
				else
					$('#etherDHCPAssign').val('0');

				$('#etherDHCPStart').val($('#ipStart1').val()+'.'+$('#ipStart2').val()+'.'+$('#ipStart3').val()+'.'+$('#ipStart4').val());
				$('#etherDHCPEnd').val($('#ipEnd1').val()+'.'+$('#ipEnd2').val()+'.'+$('#ipEnd3').val()+'.'+$('#ipEnd4').val());

				if(protectPINFlag == 1) {
					if($('#enablePIN').prop('checked'))
						$('#wifiEnablePIN').val('0');
					else
						$('#wifiEnablePIN').val('1');
					if($('#autoDisablePIN').prop('checked'))
						$('#wifiDisablePIN').val('1');
					else
						$('#wifiDisablePIN').val('0');
					if($('#numberOfEntries').val() == '')
						$('#numOfEntries').val('3');
					else
						$('#numOfEntries').val($('#numberOfEntries').val());
				}

				if ( !$('.errorMsg').length ) {
					if ( !$('#ssidBc').prop('checked') || have_wireless_an == "1" && !$('#ssidBc5g').prop('checked') ){
						$.confirmBox(wps_warning1, null, function(){
							$.confirmSecOptions1();
						}, null, null);
					}else{
						$.confirmSecOptions1();
					}
				} else {
					$.returnTop("#ssid");
					return false;
				}
			});

			$.confirmSecOptions1 = function() {
				if($('#wifiSecOptions').val() == '1' || have_wireless_an == "1" && $('#wifiSecOptions5g').val() == '1') {
					$.confirmBox(wps_warning3, null, function(){
						$.confirmSecOptions23();
					}, null, null);
				} else {
					$.confirmSecOptions23();
				}
			}

			$.confirmSecOptions23 = function() {
				if($('#wifiSecOptions').val() == '2' || $('#wifiSecOptions').val() == '3' || have_wireless_an == "1" && ($('#wifiSecOptions5g').val() == '2' || $('#wifiSecOptions5g').val() == '3') ) {
					if( (fastlane_type == "1" && furfing_mode_type == "2.4G" && $('#wifiSecOptions5g').val() != '2' && $('#wifiSecOptions5g').val() != '3') || (fastlane_type == "1" && furfing_mode_type == "5G" && $('#wifiSecOptions').val() != '2' && $('#wifiSecOptions').val() != '3')){
						$.confirmSecOptions7();
					}else {
						$.confirmBox(wps_warning2, null, function(){
							$.confirmSecOptions7();
						}, null, null);
					}
				} else {
					$.confirmSecOptions7();
				}
			}

			$.confirmSecOptions7 = function() {
				if($('#wifiSecOptions').val() == '7' || $('#wifiSecOptions5g').val() == '7') {				
					$.confirmBox(wpa_tkip_pop_message,null, function(){
						$.confirmDfs();
					}, null, null);
				} else {
					$.confirmDfs();
				}
			}

			$.confirmDfs = function() {
				var cf = document.forms["wifiSettingsForm"];
				var ch_index = cf.channel5g.selectedIndex;
				var ch_name = cf.channel5g.options[ch_index].text;
				if ($.dfsRadarDetect() != false){
				if( ch_name.indexOf("(DFS)") > -1){
					$.confirmBox(select_dfs,null, function(){
						$.submitSameIP();
					}, null, null);
				} else {
					$.submitSameIP();
				}
				}
			}

			$.submitSameIP = function() {
				if($('#staticAssign').is(':checked')) {
					if($.isSameIp($('#etherIPAddr').val(), old_lan_ip) == false) {
						$.confirmBox(changelanip + $('#etherIPAddr').val() + " ?", null, function() {
							$.alertBox(changelanip_renew, apply_mark, function() {
								$('#changeIPFlag').val('1');
								$.submitApply();
							});
						}, null, null);
					} else {
						$('#changeIPFlag').val('0');
						$.submitApply();
					}
				} else {
					$('#changeIPFlag').val('0');
					$.submitApply();
				}
			}

			$.submitApply = function() {
				$.submit_wait('.main:first', $.PAGE_APPLYING_DIV);
				$.returnTop("#fixedtop");
				$('input[name=submit_flag]', '#wifiSettingsForm').val("wifi_settings");
				$.postForm('#wifiSettingsForm', '', function(json) {
					if ( json.status == '1' ) {
						var time = parseInt(json.wait) * 1000;
						setTimeout(function() {
							$('#slider').hide();
							$('.running').remove();
							$('#continue').show();
							if ( have_wireless_an == "0" ) {
								if(!$('#enableAp').prop('checked')){
									$('.continue').hide();
								}
							} else {
								if(!$('#enableAp').prop('checked')){
									$('.first.continue').hide();
								}
								if(have_wireless_an == "1" && !$('#enableAp5g').prop('checked')){
									$('.second.continue').hide();
									$('.first.continue').css({'margin-left':'4%'});
								}
							}
							if(confMode == '2') {
								$('.extender').show();
								$('.accesspoint').hide();
							} else {
								$('.extender').hide();
								$('.accesspoint').show();
							}
							$('#continueBt').show();
							$('#continueBt').click(function() {
								location.href = json.url+$.ID_2;
							});
						}, time);
					} else {
						$('.running').remove();
						$.alertBox(json.msg);
					}
				});
				$(ul_selector + ' strong:first', '#continue').html($.xss_format($('#ssid').val()));
				$(ul_selector + ' strong:eq(1)', '#continue').html($.formatSecType($('#wifiSecOptions').val()));
				if($('#wifiSecOptions').val() == "1"){
					$('.column.first ul li:last', '#continue').hide();
				}
				if (have_wireless_an == "1") {
					$('.column.second ul strong:first', '#continue').html($.xss_format($('#ssid5g').val()));
					$('.column.second ul strong:eq(1)', '#continue').html($.formatSecType($('#wifiSecOptions5g').val()));
					if($('#wifiSecOptions5g').val() == "1")
						$('.column.second ul li:last', '#continue').hide();
				}
			}
		}

		/*******************************************************************************************
		*
		*    support own style of checkbox.
		*
		*******************************************************************************************/
		$('body').find(':checkbox').each(function () {
			if($(this).is(':checked')) {
				$(this).addClass('checked');
			} else {
				$(this).removeClass('checked');
			}
		});
		$('body').find(':radio,:checkbox').each(function() {
			$(this).change(function() {
				$('.first').prop('disabled', false);
			});
		});
		$('body').find('select').each(function() {
			$(this).change(function() {
				$('.first').prop('disabled', false);
			});
		});
		$('body').find(':text,:password').each(function() {
			$(this).keyup(function() {
				$('.first').prop('disabled', false);
			});
		});

	}); // end ready function

}(jQuery));
