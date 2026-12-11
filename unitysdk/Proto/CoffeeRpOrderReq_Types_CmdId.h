#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderReq_Types_CmdId_TypeDefinitionIndex = 40334;

	enum class CoffeeRpOrderReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3701,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
