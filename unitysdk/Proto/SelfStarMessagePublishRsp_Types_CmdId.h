#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SelfStarMessagePublishRsp_Types_CmdId_TypeDefinitionIndex = 28009;

	enum class SelfStarMessagePublishRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 658,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
