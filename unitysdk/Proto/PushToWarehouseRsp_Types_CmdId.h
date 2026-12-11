#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PushToWarehouseRsp_Types_CmdId_TypeDefinitionIndex = 40170;

	enum class PushToWarehouseRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 337,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
