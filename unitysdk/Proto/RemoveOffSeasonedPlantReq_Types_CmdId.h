#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RemoveOffSeasonedPlantReq_Types_CmdId_TypeDefinitionIndex = 35431;

	enum class RemoveOffSeasonedPlantReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3603,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
