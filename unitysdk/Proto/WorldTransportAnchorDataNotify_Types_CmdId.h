#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldTransportAnchorDataNotify_Types_CmdId_TypeDefinitionIndex = 36086;

	enum class WorldTransportAnchorDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4336,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
