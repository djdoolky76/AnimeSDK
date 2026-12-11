#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpStartMakeReq_Types_CmdId_TypeDefinitionIndex = 31273;

	enum class CoffeeRpStartMakeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3719,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
