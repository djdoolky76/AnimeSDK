#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerVisitInfoNotify_Types_CmdId_TypeDefinitionIndex = 38077;

	enum class PlayerVisitInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4413,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
