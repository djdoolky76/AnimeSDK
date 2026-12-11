#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WishPublishReq_Types_CmdId_TypeDefinitionIndex = 25968;

	enum class WishPublishReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11553,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
