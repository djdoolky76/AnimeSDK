#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUpdateCurInfoReq_Types_CmdId_TypeDefinitionIndex = 30091;

	enum class LucaHeartUpdateCurInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4014,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
