#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int VisitCodeSetDoorReq_Types_CmdId_TypeDefinitionIndex = 39312;

	enum class VisitCodeSetDoorReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12353,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
