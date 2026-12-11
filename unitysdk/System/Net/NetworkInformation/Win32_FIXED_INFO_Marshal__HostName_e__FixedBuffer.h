#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32_FIXED_INFO_Marshal__HostName_e__FixedBuffer_TypeDefinitionIndex = 50293;

	struct alignas(4) Win32_FIXED_INFO_Marshal__HostName_e__FixedBuffer
	{
		::System::Byte FixedElementField; // 0x10
	};
}
