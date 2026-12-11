#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeBlendedFertilizerReq_Types_CmdId_TypeDefinitionIndex = 33142;

	enum class TakeBlendedFertilizerReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1649,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
