#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutReq_Types_CmdId_TypeDefinitionIndex = 26209;

	enum class NpcResidentMoveOutReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10397,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
