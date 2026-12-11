#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLMixerInfo_TypeDefinitionIndex = 9377;

	struct alignas(4) ATLMixerInfo
	{
		::System::Boolean isValid; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single paramValue; // 0x14
		::System::Boolean isComplex; // 0x18
		::System::Byte _padding1[0x3];
		::System::Single paramValue2; // 0x1C
	};
}
