#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TabletopGameLeaveReq_Types_CmdId_TypeDefinitionIndex = 26779;

	enum class TabletopGameLeaveReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10703,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
