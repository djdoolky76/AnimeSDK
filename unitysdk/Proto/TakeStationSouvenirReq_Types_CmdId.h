#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeStationSouvenirReq_Types_CmdId_TypeDefinitionIndex = 28782;

	enum class TakeStationSouvenirReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10161,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
