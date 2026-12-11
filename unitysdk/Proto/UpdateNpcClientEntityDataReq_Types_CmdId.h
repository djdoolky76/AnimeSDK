#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcClientEntityDataReq_Types_CmdId_TypeDefinitionIndex = 29660;

	enum class UpdateNpcClientEntityDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10337,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}
