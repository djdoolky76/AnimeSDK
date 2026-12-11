#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookFinishBatchReq_Types_CmdId_TypeDefinitionIndex = 38345;

	enum class CookFinishBatchReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3935,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
