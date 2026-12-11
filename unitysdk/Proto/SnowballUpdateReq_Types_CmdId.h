#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SnowballUpdateReq_Types_CmdId_TypeDefinitionIndex = 28466;

	enum class SnowballUpdateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12151,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
