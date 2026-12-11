#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ValentinePlayerActivityInfoNotify_Types_CmdId_TypeDefinitionIndex = 39572;

	enum class ValentinePlayerActivityInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12001,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
