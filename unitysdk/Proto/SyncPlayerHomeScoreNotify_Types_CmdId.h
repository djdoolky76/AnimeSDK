#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncPlayerHomeScoreNotify_Types_CmdId_TypeDefinitionIndex = 31629;

	enum class SyncPlayerHomeScoreNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3811,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
