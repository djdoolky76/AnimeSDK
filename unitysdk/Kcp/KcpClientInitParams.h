#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Kcp
{
	inline static constexpr unsigned int KcpClientInitParams_TypeDefinitionIndex = 8080;

	struct alignas(4) KcpClientInitParams
	{
		::System::UInt64 connection_timeout_time; // 0x10
		::System::UInt32 mtu; // 0x18
		::System::UInt32 snd_wnd; // 0x1C
		::System::UInt32 rcv_wnd; // 0x20
		::System::Int32 kcp_log_mask; // 0x24
		::System::Int32 is_debug_disable; // 0x28
		::System::Int32 byte_check_mode; // 0x2C
		::System::Int32 debug_byte_check; // 0x30
	};
}
