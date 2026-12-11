#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentReadReq_Types_CmdId_TypeDefinitionIndex = 33086;

	enum class FriendBestieMomentReadReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2161,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
