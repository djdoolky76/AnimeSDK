#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SwitchInDoorFinishReq_Types_CmdId_TypeDefinitionIndex = 30882;

	enum class SwitchInDoorFinishReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3832,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
