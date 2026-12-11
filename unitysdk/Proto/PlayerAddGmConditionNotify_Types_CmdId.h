#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerAddGmConditionNotify_Types_CmdId_TypeDefinitionIndex = 39731;

	enum class PlayerAddGmConditionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 23,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
