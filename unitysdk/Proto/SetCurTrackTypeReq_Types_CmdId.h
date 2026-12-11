#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetCurTrackTypeReq_Types_CmdId_TypeDefinitionIndex = 40500;

	enum class SetCurTrackTypeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9406,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
