#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderClearReq_Types_CmdId_TypeDefinitionIndex = 38756;

	enum class CoffeeRpOrderClearReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3744,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
