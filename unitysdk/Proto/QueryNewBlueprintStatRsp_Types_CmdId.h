#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryNewBlueprintStatRsp_Types_CmdId_TypeDefinitionIndex = 38260;

	enum class QueryNewBlueprintStatRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8950,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
