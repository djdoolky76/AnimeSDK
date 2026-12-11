#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RetrieveFromWarehouseRsp_Types_CmdId_TypeDefinitionIndex = 30011;

	enum class RetrieveFromWarehouseRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 339,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
