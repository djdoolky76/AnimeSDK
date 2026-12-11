#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardStylePatternReq_Types_CmdId_TypeDefinitionIndex = 37326;

	enum class SetGuideBoardStylePatternReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3002,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
