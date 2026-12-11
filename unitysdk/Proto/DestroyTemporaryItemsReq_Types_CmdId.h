#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DestroyTemporaryItemsReq_Types_CmdId_TypeDefinitionIndex = 37249;

	enum class DestroyTemporaryItemsReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1612,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
