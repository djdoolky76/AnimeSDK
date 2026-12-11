#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetFishExchangeRsp_Types_CmdId_TypeDefinitionIndex = 26147;

	enum class GetFishExchangeRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 277,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
