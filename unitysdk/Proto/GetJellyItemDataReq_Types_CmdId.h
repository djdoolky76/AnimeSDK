#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetJellyItemDataReq_Types_CmdId_TypeDefinitionIndex = 29032;

	enum class GetJellyItemDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1654,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
