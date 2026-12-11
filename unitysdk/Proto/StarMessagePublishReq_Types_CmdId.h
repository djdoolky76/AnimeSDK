#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishReq_Types_CmdId_TypeDefinitionIndex = 27432;

	enum class StarMessagePublishReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 635,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
