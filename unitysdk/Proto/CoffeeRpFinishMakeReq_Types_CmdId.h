#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpFinishMakeReq_Types_CmdId_TypeDefinitionIndex = 36047;

	enum class CoffeeRpFinishMakeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3721,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
