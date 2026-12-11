#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class SettingForDebug_ISFDEntryBehavior; }

#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA827C40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_SFDEntry_TypeDefinitionIndex = 3153;

	class SettingForDebug_SFDEntry : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* groupName; // 0x18
		::miHoYo::HYG::SettingForDebug_ISFDEntryBehavior* behavior; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRY__CTOR_OFFSET))(this);
		}
	};
}
