#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HarvestPlantReq_Types_CmdId_TypeDefinitionIndex = 29326;

	enum class HarvestPlantReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3601,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
