#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TabletopGameSitDownReq_Types_CmdId_TypeDefinitionIndex = 39865;

	enum class TabletopGameSitDownReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10701,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
