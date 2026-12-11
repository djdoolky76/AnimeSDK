#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RemoveStationSouvenirReq_Types_CmdId_TypeDefinitionIndex = 31704;

	enum class RemoveStationSouvenirReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10159,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
