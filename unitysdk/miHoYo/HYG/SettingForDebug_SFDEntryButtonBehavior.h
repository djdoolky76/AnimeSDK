#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SettingForDebug_ESFDEntryType.h"

namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYBUTTONBEHAVIOR_GETENTRYTYPE_OFFSET UNITYSDK_OFFSET(0xA8278D0)
#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYBUTTONBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA827970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_SFDEntryButtonBehavior_TypeDefinitionIndex = 3148;

	class SettingForDebug_SFDEntryButtonBehavior : public ::System::Object
	{
	public:
		::System::Action* Callback; // 0x10
		::System::String* ButtonShowName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYBUTTONBEHAVIOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SettingForDebug_ESFDEntryType GetEntryType()
		{
			return ((::miHoYo::HYG::SettingForDebug_ESFDEntryType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYBUTTONBEHAVIOR_GETENTRYTYPE_OFFSET))(this);
		}
	};
}
