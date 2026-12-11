#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RetrieveFromWarehouseReq_Types_CmdId_TypeDefinitionIndex = 30006;

	enum class RetrieveFromWarehouseReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 338,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
