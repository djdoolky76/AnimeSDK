#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FinishBeginPlayReq_Types_CmdId_TypeDefinitionIndex = 29583;

	enum class FinishBeginPlayReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5021,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
