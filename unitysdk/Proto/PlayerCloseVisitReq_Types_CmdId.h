#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerCloseVisitReq_Types_CmdId_TypeDefinitionIndex = 34709;

	enum class PlayerCloseVisitReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4416,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
