#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OrderDeliveryShownReq_Types_CmdId_TypeDefinitionIndex = 27749;

	enum class OrderDeliveryShownReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1805,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
