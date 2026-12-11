#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftCheckReq_Types_CmdId_TypeDefinitionIndex = 36133;

	enum class SendNpcGiftCheckReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4502,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
