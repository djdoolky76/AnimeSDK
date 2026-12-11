#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLBlockInfo_TypeDefinitionIndex = 15703;

	struct alignas(4) ATLBlockInfo
	{
		::System::Boolean isValid; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 blockIdx; // 0x14
		::System::Boolean isLoop; // 0x18
		::System::Byte _padding1[0x3];
		::System::Single duration; // 0x1C
	};
}
