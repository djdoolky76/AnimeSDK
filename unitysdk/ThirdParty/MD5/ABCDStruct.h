#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace ThirdParty::MD5
{
	inline static constexpr unsigned int ABCDStruct_TypeDefinitionIndex = 41540;

	struct alignas(4) ABCDStruct
	{
		::System::UInt32 A; // 0x10
		::System::UInt32 B; // 0x14
		::System::UInt32 C; // 0x18
		::System::UInt32 D; // 0x1C
	};
}
