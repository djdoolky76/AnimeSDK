#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_CATEGORYCONDITIONINFO_GET_TRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xBA3AE10)
#define MIHOYO_HYG_CATEGORYCONDITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBA3AE00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CategoryConditionInfo_TypeDefinitionIndex = 9663;

	class CategoryConditionInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* desc; // 0x10
		::System::UInt32 GoalCount; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 guid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CATEGORYCONDITIONINFO__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_TriggerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CATEGORYCONDITIONINFO_GET_TRIGGERCOUNT_OFFSET))(this);
		}
	};
}
