#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveInReq_Types_CmdId_TypeDefinitionIndex = 29366;

	enum class NpcResidentMoveInReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10317,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
