#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int PacketInterceptor_ReceiveDelayAction_TypeDefinitionIndex = 6589;

	enum class PacketInterceptor_ReceiveDelayAction : ::System::Int32
	{
		None = 0,
		Delay = 1,
		Drop = 2,
	};
}
