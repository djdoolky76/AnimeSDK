#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TabletopGameSitDownConfirmReq_Types_CmdId_TypeDefinitionIndex = 31684;

	enum class TabletopGameSitDownConfirmReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10724,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
