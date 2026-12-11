#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSeasonStateNotify_Types_CmdId_TypeDefinitionIndex = 34400;

	enum class PlayerSeasonStateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10851,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
