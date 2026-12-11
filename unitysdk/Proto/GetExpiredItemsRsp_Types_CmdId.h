#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetExpiredItemsRsp_Types_CmdId_TypeDefinitionIndex = 26105;

	enum class GetExpiredItemsRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1660,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
