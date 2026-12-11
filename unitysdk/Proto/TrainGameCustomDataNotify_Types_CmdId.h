#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameCustomDataNotify_Types_CmdId_TypeDefinitionIndex = 31332;

	enum class TrainGameCustomDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10517,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
