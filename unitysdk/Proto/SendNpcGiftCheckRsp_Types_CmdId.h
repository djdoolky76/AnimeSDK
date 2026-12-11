#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftCheckRsp_Types_CmdId_TypeDefinitionIndex = 34689;

	enum class SendNpcGiftCheckRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4503,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
