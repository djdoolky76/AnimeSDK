#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RenameNewBlueprintReq_Types_CmdId_TypeDefinitionIndex = 31993;

	enum class RenameNewBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8936,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
