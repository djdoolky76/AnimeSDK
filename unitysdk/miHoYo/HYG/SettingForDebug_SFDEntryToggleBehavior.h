#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SettingForDebug_ESFDEntryType.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYTOGGLEBEHAVIOR_GETENTRYTYPE_OFFSET UNITYSDK_OFFSET(0xA827980)
#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYTOGGLEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA827A20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_SFDEntryToggleBehavior_TypeDefinitionIndex = 3149;

	class SettingForDebug_SFDEntryToggleBehavior : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* GetCurValueFunc; // 0x10
		::System::Action_1<::System::Boolean>* Callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYTOGGLEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SettingForDebug_ESFDEntryType GetEntryType()
		{
			return ((::miHoYo::HYG::SettingForDebug_ESFDEntryType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYTOGGLEBEHAVIOR_GETENTRYTYPE_OFFSET))(this);
		}
	};
}
