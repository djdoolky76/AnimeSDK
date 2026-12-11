#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerKickOutVisitorReq_Types_CmdId_TypeDefinitionIndex = 29941;

	enum class PlayerKickOutVisitorReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4414,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
