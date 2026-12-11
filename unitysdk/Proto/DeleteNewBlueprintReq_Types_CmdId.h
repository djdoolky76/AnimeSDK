#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DeleteNewBlueprintReq_Types_CmdId_TypeDefinitionIndex = 39246;

	enum class DeleteNewBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8939,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
