#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LucaHeartQueryInfoReq_Types_CmdId_TypeDefinitionIndex = 28208;

	enum class LucaHeartQueryInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4005,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
