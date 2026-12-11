#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_CHEFLEVELGATECONDITIONINFO_GET_TRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xA4083F0)
#define MIHOYO_HYG_CHEFLEVELGATECONDITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA4084B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChefLevelGateConditionInfo_TypeDefinitionIndex = 24821;

	class ChefLevelGateConditionInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* desc; // 0x10
		::System::UInt64 guid; // 0x18
		::System::UInt32 GoalCount; // 0x20
		::System::Int32 conditionType; // 0x24
		::System::UInt32 minCookLv; // 0x28
		::System::Boolean isCompleted; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHEFLEVELGATECONDITIONINFO__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_TriggerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHEFLEVELGATECONDITIONINFO_GET_TRIGGERCOUNT_OFFSET))(this);
		}
	};
}
