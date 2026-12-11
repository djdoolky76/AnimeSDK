#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Kcp/AllHostAddress__host_v6_e__FixedBuffer.h"
#include "unitysdk/System/ValueType.h"

namespace Kcp
{
	inline static constexpr unsigned int AllHostAddress_TypeDefinitionIndex = 6240;

	struct alignas(4) AllHostAddress
	{
		::System::Byte is_ipv6; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 host_v4; // 0x14
		::Kcp::AllHostAddress__host_v6_e__FixedBuffer host_v6; // 0x18
	};
}
