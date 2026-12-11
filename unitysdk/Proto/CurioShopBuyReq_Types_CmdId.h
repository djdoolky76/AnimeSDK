#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CurioShopBuyReq_Types_CmdId_TypeDefinitionIndex = 39416;

	enum class CurioShopBuyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11303,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
