#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FoodItemRotReq_Types_CmdId_TypeDefinitionIndex = 33885;

	enum class FoodItemRotReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1624,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
