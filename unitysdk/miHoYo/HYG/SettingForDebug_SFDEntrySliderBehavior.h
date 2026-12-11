#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SettingForDebug_ESFDEntryType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYSLIDERBEHAVIOR_GETENTRYTYPE_OFFSET UNITYSDK_OFFSET(0xA827AE0)
#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYSLIDERBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA827B80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_SFDEntrySliderBehavior_TypeDefinitionIndex = 3151;

	class SettingForDebug_SFDEntrySliderBehavior : public ::System::Object
	{
	public:
		::System::Func_1<::System::Single>* GetCurValueFunc; // 0x10
		::System::Action_1<::System::Single>* Callback; // 0x18
		::System::String* ShowFormat; // 0x20
		::System::Single MinValue; // 0x28
		::System::Single MaxValue; // 0x2C
		::System::Single Interval; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYSLIDERBEHAVIOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SettingForDebug_ESFDEntryType GetEntryType()
		{
			return ((::miHoYo::HYG::SettingForDebug_ESFDEntryType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYSLIDERBEHAVIOR_GETENTRYTYPE_OFFSET))(this);
		}
	};
}
