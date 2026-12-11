#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftDoneReq_Types_CmdId_TypeDefinitionIndex = 27651;

	enum class SendNpcGiftDoneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4504,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
