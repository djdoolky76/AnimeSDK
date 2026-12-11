#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcActionRecordReq_Types_CmdId_TypeDefinitionIndex = 37330;

	enum class NpcActionRecordReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4521,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
