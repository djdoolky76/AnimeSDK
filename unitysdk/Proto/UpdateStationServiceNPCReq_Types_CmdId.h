#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateStationServiceNPCReq_Types_CmdId_TypeDefinitionIndex = 27191;

	enum class UpdateStationServiceNPCReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10163,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
