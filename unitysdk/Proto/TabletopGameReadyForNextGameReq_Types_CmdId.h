#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TabletopGameReadyForNextGameReq_Types_CmdId_TypeDefinitionIndex = 36129;

	enum class TabletopGameReadyForNextGameReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10715,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
