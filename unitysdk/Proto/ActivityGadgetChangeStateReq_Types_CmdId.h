#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetChangeStateReq_Types_CmdId_TypeDefinitionIndex = 29569;

	enum class ActivityGadgetChangeStateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12101,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
