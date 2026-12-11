#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerSetVisitChatVisibilityTypeReq_Types_CmdId_TypeDefinitionIndex = 36122;

	enum class SocialPlayerSetVisitChatVisibilityTypeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2139,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
