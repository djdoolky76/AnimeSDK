#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int VisitCodeResetReq_Types_CmdId_TypeDefinitionIndex = 39555;

	enum class VisitCodeResetReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12355,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
