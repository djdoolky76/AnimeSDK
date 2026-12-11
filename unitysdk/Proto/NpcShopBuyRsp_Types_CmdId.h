#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcShopBuyRsp_Types_CmdId_TypeDefinitionIndex = 31459;

	enum class NpcShopBuyRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 173,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
