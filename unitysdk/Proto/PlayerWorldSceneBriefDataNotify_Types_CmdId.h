#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerWorldSceneBriefDataNotify_Types_CmdId_TypeDefinitionIndex = 39333;

	enum class PlayerWorldSceneBriefDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5042,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
