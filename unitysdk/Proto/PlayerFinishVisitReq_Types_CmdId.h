#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerFinishVisitReq_Types_CmdId_TypeDefinitionIndex = 30896;

	enum class PlayerFinishVisitReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4425,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
