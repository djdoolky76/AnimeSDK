#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetMuseumAutoDisplayReq_Types_CmdId_TypeDefinitionIndex = 27140;

	enum class SetMuseumAutoDisplayReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2521,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
