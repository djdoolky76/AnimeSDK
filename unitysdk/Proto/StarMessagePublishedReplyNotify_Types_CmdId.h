#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishedReplyNotify_Types_CmdId_TypeDefinitionIndex = 28676;

	enum class StarMessagePublishedReplyNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 642,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
