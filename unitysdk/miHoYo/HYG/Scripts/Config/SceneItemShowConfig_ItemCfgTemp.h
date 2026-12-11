#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Scripts::Config { class SceneItemShowConfig_ItemShowCfg; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ITEMCFGTEMP__CTOR_OFFSET UNITYSDK_OFFSET(0xD3BF2A0)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int SceneItemShowConfig_ItemCfgTemp_TypeDefinitionIndex = 18308;

	class SceneItemShowConfig_ItemCfgTemp : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Int32 id; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg* cfg; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ITEMCFGTEMP__CTOR_OFFSET))(this);
		}
	};
}
