#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TabletopGameStartReq_Types_CmdId_TypeDefinitionIndex = 29636;

	enum class TabletopGameStartReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10705,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
