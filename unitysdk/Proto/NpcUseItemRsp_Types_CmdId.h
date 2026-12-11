#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcUseItemRsp_Types_CmdId_TypeDefinitionIndex = 33422;

	enum class NpcUseItemRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1638,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
