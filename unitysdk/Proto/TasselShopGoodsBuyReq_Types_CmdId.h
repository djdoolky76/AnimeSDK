#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TasselShopGoodsBuyReq_Types_CmdId_TypeDefinitionIndex = 26678;

	enum class TasselShopGoodsBuyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11262,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
