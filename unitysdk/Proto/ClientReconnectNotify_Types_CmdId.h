#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ClientReconnectNotify_Types_CmdId_TypeDefinitionIndex = 27531;

	enum class ClientReconnectNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
