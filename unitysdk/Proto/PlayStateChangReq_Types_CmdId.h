#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayStateChangReq_Types_CmdId_TypeDefinitionIndex = 40143;

	enum class PlayStateChangReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 180,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
	};
}
