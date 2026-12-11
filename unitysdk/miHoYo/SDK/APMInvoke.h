#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_APMINVOKE_APM_BLOCK_REPORT_OFFSET UNITYSDK_OFFSET(0x843D440)
#define MIHOYO_SDK_APMINVOKE_APM_CONFIG_OFFSET UNITYSDK_OFFSET(0x843D7D0)
#define MIHOYO_SDK_APMINVOKE_APM_CRASH_ADD_CUSTOM_KEY_VALUE_OFFSET UNITYSDK_OFFSET(0x843D7A0)
#define MIHOYO_SDK_APMINVOKE_APM_CRASH_DELETE_UNSENT_DUMP_OFFSET UNITYSDK_OFFSET(0x843D2B0)
#define MIHOYO_SDK_APMINVOKE_APM_CRASH_REPORT_OFFSET UNITYSDK_OFFSET(0x843E280)
#define MIHOYO_SDK_APMINVOKE_APM_FPS_GET_CURRENT_FPS_OFFSET UNITYSDK_OFFSET(0x843DCE0)
#define MIHOYO_SDK_APMINVOKE_APM_FPS_SCENE_BEGIN_OFFSET UNITYSDK_OFFSET(0x843DE30)
#define MIHOYO_SDK_APMINVOKE_APM_FPS_SCENE_END_OFFSET UNITYSDK_OFFSET(0x843E4C0)
#define MIHOYO_SDK_APMINVOKE_APM_FPS_SET_JANK_SCREENSHOT_OFFSET UNITYSDK_OFFSET(0x843D850)
#define MIHOYO_SDK_APMINVOKE_APM_GAMELOG_REPORT_OFFSET UNITYSDK_OFFSET(0x843D250)
#define MIHOYO_SDK_APMINVOKE_APM_NOTIFICATION_OFFSET UNITYSDK_OFFSET(0x843E470)
#define MIHOYO_SDK_APMINVOKE_APM_SET_AID_OFFSET UNITYSDK_OFFSET(0x843D8C0)
#define MIHOYO_SDK_APMINVOKE_APM_SET_BOX_CONFIG_OFFSET UNITYSDK_OFFSET(0x843E2F0)
#define MIHOYO_SDK_APMINVOKE_APM_SET_CUSTOM_DATA_OFFSET UNITYSDK_OFFSET(0x843E2B0)
#define MIHOYO_SDK_APMINVOKE_APM_SET_FPS_CUSTOM_DATA_OFFSET UNITYSDK_OFFSET(0x843D0E0)
#define MIHOYO_SDK_APMINVOKE_APM_SET_FTC_SWITCH_OFFSET UNITYSDK_OFFSET(0x843DB60)
#define MIHOYO_SDK_APMINVOKE_APM_SET_LRSAG_OFFSET UNITYSDK_OFFSET(0x843D470)
#define MIHOYO_SDK_APMINVOKE_APM_SET_SERVER_ID_OFFSET UNITYSDK_OFFSET(0x843D600)
#define MIHOYO_SDK_APMINVOKE_APM_SET_UID_OFFSET UNITYSDK_OFFSET(0x843DA20)
#define MIHOYO_SDK_APMINVOKE_APM_SET_USER_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x843D2E0)
#define MIHOYO_SDK_APMINVOKE_APM_START_OFFSET UNITYSDK_OFFSET(0x843D280)
#define MIHOYO_SDK_APMINVOKE_GETDEFAULTWORKPATH_OFFSET UNITYSDK_OFFSET(0x843D5F0)
#define MIHOYO_SDK_APMINVOKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x843E450)
#define MIHOYO_SDK_APMINVOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x843E2E0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMInvoke_TypeDefinitionIndex = 46388;

	class APMInvoke : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_work_path()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(APMInvoke_TypeDefinitionIndex)->GetStaticField(0x4C80, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE__CCTOR_OFFSET))();
		}

		static ::System::Void apm_set_fps_custom_data(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_FPS_CUSTOM_DATA_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void apm_gamelog_report(::System::String* A75578962033A1D2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_GAMELOG_REPORT_OFFSET))(A75578962033A1D2);
		}

		static ::System::Void apm_start(::System::String* F060E33C3417F783)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_START_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void apm_crash_delete_unsent_dump()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_CRASH_DELETE_UNSENT_DUMP_OFFSET))();
		}

		static ::System::Void apm_set_user_device_id(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_USER_DEVICE_ID_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void apm_block_report(::System::String* A75578962033A1D2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_BLOCK_REPORT_OFFSET))(A75578962033A1D2);
		}

		static ::System::Void apm_set_lrsag(::System::String* A08373EC891F98FD)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_LRSAG_OFFSET))(A08373EC891F98FD);
		}

		static ::System::String* GetDefaultWorkPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_GETDEFAULTWORKPATH_OFFSET))();
		}

		static ::System::Void apm_set_server_id(::System::String* FCBE8718E6FA3431)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_SERVER_ID_OFFSET))(FCBE8718E6FA3431);
		}

		static ::System::Void apm_crash_add_custom_key_value(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_CRASH_ADD_CUSTOM_KEY_VALUE_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void apm_config(::System::String* F060E33C3417F783)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_CONFIG_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void apm_fps_set_jank_screenshot(::System::String* A22745965382A559)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_FPS_SET_JANK_SCREENSHOT_OFFSET))(A22745965382A559);
		}

		static ::System::Void apm_set_aid(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_AID_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void apm_set_uid(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_UID_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void apm_set_ftc_switch(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_FTC_SWITCH_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* apm_fps_get_current_fps(::System::String* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_FPS_GET_CURRENT_FPS_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void apm_fps_scene_begin(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_FPS_SCENE_BEGIN_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void apm_crash_report(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_CRASH_REPORT_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void apm_set_custom_data(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_CUSTOM_DATA_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void apm_set_box_config(::System::String* F060E33C3417F783)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_SET_BOX_CONFIG_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void apm_notification(::System::String* A218E90267692F4A)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_NOTIFICATION_OFFSET))(A218E90267692F4A);
		}

		static ::System::Void apm_fps_scene_end(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMINVOKE_APM_FPS_SCENE_END_OFFSET))(AB86B43DFE29D347);
		}
	};
}
