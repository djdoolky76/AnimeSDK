#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MapPlayReadyAttackRsp_Types_CmdId_TypeDefinitionIndex = 28126;

	enum class MapPlayReadyAttackRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 230,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
