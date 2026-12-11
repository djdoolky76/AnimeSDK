#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ImportNewBlueprintReq_Types_CmdId_TypeDefinitionIndex = 40779;

	enum class ImportNewBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8941,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
