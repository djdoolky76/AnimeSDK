#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SettingForDebug_ESFDEntryType.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYDROPDOWNBEHAVIOR_GETENTRYTYPE_OFFSET UNITYSDK_OFFSET(0xA827790)
#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYDROPDOWNBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA827830)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_SFDEntryDropdownBehavior_TypeDefinitionIndex = 3147;

	class SettingForDebug_SFDEntryDropdownBehavior : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* Params; // 0x10
		::System::Action_1<::System::Int32>* Callback; // 0x18
		::System::Func_1<::System::Int32>* GetCurrentIndexFunc; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYDROPDOWNBEHAVIOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SettingForDebug_ESFDEntryType GetEntryType()
		{
			return ((::miHoYo::HYG::SettingForDebug_ESFDEntryType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYDROPDOWNBEHAVIOR_GETENTRYTYPE_OFFSET))(this);
		}
	};
}
