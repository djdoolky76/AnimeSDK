#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpSitDownReq_Types_CmdId_TypeDefinitionIndex = 32202;

	enum class CoffeeRpSitDownReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3713,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
