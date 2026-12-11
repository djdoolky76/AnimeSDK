#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AdjustBlueprintRsp_Types_CmdId_TypeDefinitionIndex = 29510;

	enum class AdjustBlueprintRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8915,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
