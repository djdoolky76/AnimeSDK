#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RetrieveBlueprintReq_Types_CmdId_TypeDefinitionIndex = 40000;

	enum class RetrieveBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8903,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
