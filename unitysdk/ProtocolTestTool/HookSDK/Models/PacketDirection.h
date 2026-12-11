#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtocolTestTool::HookSDK::Models
{
	inline static constexpr unsigned int PacketDirection_TypeDefinitionIndex = 19716;

	enum class PacketDirection : ::System::Int32
	{
		ClientToServer = 0,
		ServerToClient = 1,
	};
}
