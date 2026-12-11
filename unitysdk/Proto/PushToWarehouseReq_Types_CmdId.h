#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PushToWarehouseReq_Types_CmdId_TypeDefinitionIndex = 34444;

	enum class PushToWarehouseReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 336,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
