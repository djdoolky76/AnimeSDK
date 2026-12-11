#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TVShopQueryReq_Types_CmdId_TypeDefinitionIndex = 39199;

	enum class TVShopQueryReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11111,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
