#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CooperationCheckSendGiftReq_Types_CmdId_TypeDefinitionIndex = 32237;

	enum class CooperationCheckSendGiftReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8203,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
