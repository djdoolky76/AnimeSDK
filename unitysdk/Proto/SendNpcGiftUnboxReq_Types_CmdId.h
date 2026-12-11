#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftUnboxReq_Types_CmdId_TypeDefinitionIndex = 28462;

	enum class SendNpcGiftUnboxReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10387,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
