#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ITEMSHOWCFG_DEFCFG_OFFSET UNITYSDK_OFFSET(0xD3BEF20)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ITEMSHOWCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3BF8C0)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int SceneItemShowConfig_ItemShowCfg_TypeDefinitionIndex = 18309;

	class SceneItemShowConfig_ItemShowCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Single>* posOffset; // 0x18
		::System::Single angle; // 0x20
		::System::Single dis; // 0x24
		::System::Single rSpeed; // 0x28
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::Single>* objRotate; // 0x30
		::System::Boolean useObjCenter; // 0x38
		::System::Boolean initialized; // 0x39

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ITEMSHOWCFG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg* DefCfg(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ITEMSHOWCFG_DEFCFG_OFFSET))(F91819856C862CCF);
		}
	};
}
