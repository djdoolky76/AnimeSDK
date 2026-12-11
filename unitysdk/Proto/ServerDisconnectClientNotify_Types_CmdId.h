#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ServerDisconnectClientNotify_Types_CmdId_TypeDefinitionIndex = 38806;

	enum class ServerDisconnectClientNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 493,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
