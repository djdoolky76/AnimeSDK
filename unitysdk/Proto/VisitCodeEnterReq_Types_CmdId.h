#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int VisitCodeEnterReq_Types_CmdId_TypeDefinitionIndex = 40577;

	enum class VisitCodeEnterReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12357,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
