#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateEntityLockStatusNotify_Types_CmdId_TypeDefinitionIndex = 30231;

	enum class UpdateEntityLockStatusNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5107,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
