#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYDROPDOWNBEHAVIOR_SFDENTRYDROPDOWNPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xA8278C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_SFDEntryDropdownBehavior_SFDEntryDropdownParam_TypeDefinitionIndex = 3146;

	class SettingForDebug_SFDEntryDropdownBehavior_SFDEntryDropdownParam : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Int32 index; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYDROPDOWNBEHAVIOR_SFDENTRYDROPDOWNPARAM__CTOR_OFFSET))(this);
		}
	};
}
