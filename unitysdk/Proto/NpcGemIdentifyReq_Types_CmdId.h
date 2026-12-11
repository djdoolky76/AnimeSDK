#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcGemIdentifyReq_Types_CmdId_TypeDefinitionIndex = 39119;

	enum class NpcGemIdentifyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10323,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
