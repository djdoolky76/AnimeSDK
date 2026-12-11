#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityHandBookReadNotify_Types_CmdId_TypeDefinitionIndex = 30593;

	enum class EntityHandBookReadNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 310,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
