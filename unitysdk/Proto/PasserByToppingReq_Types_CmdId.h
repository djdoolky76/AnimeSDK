#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByToppingReq_Types_CmdId_TypeDefinitionIndex = 33407;

	enum class PasserByToppingReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5272,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
