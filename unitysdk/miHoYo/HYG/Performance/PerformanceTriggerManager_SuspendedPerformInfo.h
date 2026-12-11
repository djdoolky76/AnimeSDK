#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/ChoiceStyle.h"

namespace miHoYo::HYG::Localization { class LocalizationString; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SUSPENDEDPERFORMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBD89C70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_SuspendedPerformInfo_TypeDefinitionIndex = 10720;

	class PerformanceTriggerManager_SuspendedPerformInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::LocalizationString* optionContent_l10n; // 0x10
		::System::UInt64 performId; // 0x18
		::miHoYo::HYG::Performance::ChoiceStyle choiceStyle; // 0x20
		::System::UInt32 newIconId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_SUSPENDEDPERFORMINFO__CTOR_OFFSET))(this);
		}
	};
}
