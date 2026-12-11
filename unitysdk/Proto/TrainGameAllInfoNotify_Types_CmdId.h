#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameAllInfoNotify_Types_CmdId_TypeDefinitionIndex = 36971;

	enum class TrainGameAllInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10505,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
