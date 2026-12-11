#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BlendFertilizerReq_Types_CmdId_TypeDefinitionIndex = 40054;

	enum class BlendFertilizerReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1645,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
