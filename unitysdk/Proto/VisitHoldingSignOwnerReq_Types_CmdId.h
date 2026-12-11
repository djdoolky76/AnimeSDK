#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int VisitHoldingSignOwnerReq_Types_CmdId_TypeDefinitionIndex = 29706;

	enum class VisitHoldingSignOwnerReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10605,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
