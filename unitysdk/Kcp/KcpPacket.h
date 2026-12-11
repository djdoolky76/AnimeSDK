#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Kcp
{
	inline static constexpr unsigned int KcpPacket_TypeDefinitionIndex = 16544;

	struct alignas(4) KcpPacket
	{
		::System::IntPtr data; // 0x10
		::System::UInt32 dataLen; // 0x18
	};
}
