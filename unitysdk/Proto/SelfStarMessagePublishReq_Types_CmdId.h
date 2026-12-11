#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SelfStarMessagePublishReq_Types_CmdId_TypeDefinitionIndex = 27955;

	enum class SelfStarMessagePublishReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 657,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
