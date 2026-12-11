#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallRedeemedStatusRsp_Types_CmdId_TypeDefinitionIndex = 38780;

	enum class StallRedeemedStatusRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10011,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
