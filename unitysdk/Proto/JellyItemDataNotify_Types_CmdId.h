#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int JellyItemDataNotify_Types_CmdId_TypeDefinitionIndex = 32403;

	enum class JellyItemDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1653,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
