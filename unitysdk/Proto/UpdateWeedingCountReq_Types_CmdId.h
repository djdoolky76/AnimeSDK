#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateWeedingCountReq_Types_CmdId_TypeDefinitionIndex = 37652;

	enum class UpdateWeedingCountReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4532,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
