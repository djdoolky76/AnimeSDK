#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameTransferLeaderNotify_Types_CmdId_TypeDefinitionIndex = 38496;

	enum class TrainGameTransferLeaderNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10511,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
