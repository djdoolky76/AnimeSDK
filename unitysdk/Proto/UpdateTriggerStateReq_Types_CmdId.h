#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateTriggerStateReq_Types_CmdId_TypeDefinitionIndex = 39850;

	enum class UpdateTriggerStateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9114,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
