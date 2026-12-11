#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsAllInfoNotify_Types_CmdId_TypeDefinitionIndex = 27386;

	enum class HoldingHandsAllInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8606,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
