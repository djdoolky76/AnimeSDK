#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SettingForDebug_ESFDEntryType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYINPUTBEHAVIOR_GETENTRYTYPE_OFFSET UNITYSDK_OFFSET(0xA827A30)
#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYINPUTBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA827AD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_SFDEntryInputBehavior_TypeDefinitionIndex = 3150;

	class SettingForDebug_SFDEntryInputBehavior : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* Callback; // 0x10
		::System::String* ButtonShowName; // 0x18
		::System::Object* DefultValue; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYINPUTBEHAVIOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SettingForDebug_ESFDEntryType GetEntryType()
		{
			return ((::miHoYo::HYG::SettingForDebug_ESFDEntryType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYINPUTBEHAVIOR_GETENTRYTYPE_OFFSET))(this);
		}
	};
}
