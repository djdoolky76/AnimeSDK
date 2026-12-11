#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DelMasterNotify_Types_CmdId_TypeDefinitionIndex = 33771;

	enum class DelMasterNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 271,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
