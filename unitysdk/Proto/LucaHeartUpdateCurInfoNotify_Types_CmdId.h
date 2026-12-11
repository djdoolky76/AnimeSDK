#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUpdateCurInfoNotify_Types_CmdId_TypeDefinitionIndex = 29903;

	enum class LucaHeartUpdateCurInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4013,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
