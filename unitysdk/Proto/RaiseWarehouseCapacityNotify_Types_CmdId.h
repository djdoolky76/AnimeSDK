#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RaiseWarehouseCapacityNotify_Types_CmdId_TypeDefinitionIndex = 32532;

	enum class RaiseWarehouseCapacityNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 345,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
