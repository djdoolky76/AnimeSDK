#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameCompleteReq_Types_CmdId_TypeDefinitionIndex = 32174;

	enum class NpcHangoutGameCompleteReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10353,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
