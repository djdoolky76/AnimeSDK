#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Kcp/KcpEventType.h"
#include "unitysdk/System/ValueType.h"

namespace Kcp
{
	inline static constexpr unsigned int KcpEvent_TypeDefinitionIndex = 21349;

	struct alignas(8) KcpEvent
	{
		::Kcp::KcpEventType type; // 0x10
		::System::UInt32 token; // 0x14
		::System::UInt32 data; // 0x18
		::System::Byte _padding0[0x4];
		::PVOID packet; // 0x20
	};
}
