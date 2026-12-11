#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoryRsp_Types_CmdId_TypeDefinitionIndex = 38672;

	enum class UpdateMemoryRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2403,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 0,
	};
}
