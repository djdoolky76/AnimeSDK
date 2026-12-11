#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallBuyRsp_Types_CmdId_TypeDefinitionIndex = 40252;

	enum class StallBuyRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10004,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
