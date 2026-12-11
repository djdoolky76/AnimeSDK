#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32LengthFlagsUnion_TypeDefinitionIndex = 49635;

	struct alignas(4) Win32LengthFlagsUnion
	{
		::System::UInt32 Length; // 0x10
		::System::UInt32 Flags; // 0x14
	};
}
