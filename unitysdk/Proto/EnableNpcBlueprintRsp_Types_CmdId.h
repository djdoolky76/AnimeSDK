#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnableNpcBlueprintRsp_Types_CmdId_TypeDefinitionIndex = 28950;

	enum class EnableNpcBlueprintRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8925,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
