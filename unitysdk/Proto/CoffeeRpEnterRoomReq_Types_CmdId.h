#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpEnterRoomReq_Types_CmdId_TypeDefinitionIndex = 29238;

	enum class CoffeeRpEnterRoomReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3709,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
