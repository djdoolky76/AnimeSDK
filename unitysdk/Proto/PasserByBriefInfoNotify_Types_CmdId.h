#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByBriefInfoNotify_Types_CmdId_TypeDefinitionIndex = 39056;

	enum class PasserByBriefInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5251,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
