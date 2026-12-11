#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialGiftSendReq_Types_CmdId_TypeDefinitionIndex = 33237;

	enum class SocialGiftSendReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11955,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
