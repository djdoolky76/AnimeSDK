#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FoodEntityEatReq_Types_CmdId_TypeDefinitionIndex = 32888;

	enum class FoodEntityEatReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 956,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
