#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/TimeSpan.h"

#define MIHOYO_HYG_AI_HMSTIME_TOTIMESPAN_OFFSET UNITYSDK_OFFSET(0xCA7B330)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int HmsTime_TypeDefinitionIndex = 1545;

	struct alignas(4) HmsTime
	{
		::System::Int32 hh; // 0x10
		::System::Int32 mm; // 0x14
		::System::Int32 ss; // 0x18
		::System::Int32 testVar; // 0x1C

		::System::TimeSpan ToTimeSpan()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_HMSTIME_TOTIMESPAN_OFFSET))(this);
		}
	};
}
