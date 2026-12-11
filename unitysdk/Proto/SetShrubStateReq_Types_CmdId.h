#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetShrubStateReq_Types_CmdId_TypeDefinitionIndex = 26561;

	enum class SetShrubStateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 233,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
