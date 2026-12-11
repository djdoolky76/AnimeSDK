#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpQueryInfoReq_Types_CmdId_TypeDefinitionIndex = 26990;

	enum class CoffeeRpQueryInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3707,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
