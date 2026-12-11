#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int IslandBaseInfoReq_Types_CmdId_TypeDefinitionIndex = 35284;

	enum class IslandBaseInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3776,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
