#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MitaiOrderPurchaseSavingReq_Types_CmdId_TypeDefinitionIndex = 27071;

	enum class MitaiOrderPurchaseSavingReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3830,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
