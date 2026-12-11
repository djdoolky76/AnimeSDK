#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BlendFertilizerCancelReq_Types_CmdId_TypeDefinitionIndex = 37462;

	enum class BlendFertilizerCancelReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1647,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
