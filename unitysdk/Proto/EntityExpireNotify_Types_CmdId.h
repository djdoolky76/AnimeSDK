#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityExpireNotify_Types_CmdId_TypeDefinitionIndex = 34906;

	enum class EntityExpireNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5112,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
