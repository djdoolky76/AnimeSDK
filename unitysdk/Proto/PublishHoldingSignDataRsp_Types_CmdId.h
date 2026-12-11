#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PublishHoldingSignDataRsp_Types_CmdId_TypeDefinitionIndex = 33298;

	enum class PublishHoldingSignDataRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10602,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
