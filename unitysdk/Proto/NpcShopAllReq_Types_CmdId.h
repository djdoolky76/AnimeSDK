#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcShopAllReq_Types_CmdId_TypeDefinitionIndex = 28142;

	enum class NpcShopAllReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 170,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
