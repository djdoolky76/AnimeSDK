#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PutStationGiftReq_Types_CmdId_TypeDefinitionIndex = 28527;

	enum class PutStationGiftReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10151,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
