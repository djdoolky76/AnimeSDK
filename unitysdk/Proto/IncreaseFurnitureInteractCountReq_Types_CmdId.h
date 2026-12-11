#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int IncreaseFurnitureInteractCountReq_Types_CmdId_TypeDefinitionIndex = 37238;

	enum class IncreaseFurnitureInteractCountReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 985,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
