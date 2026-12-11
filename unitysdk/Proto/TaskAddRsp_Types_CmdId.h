#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TaskAddRsp_Types_CmdId_TypeDefinitionIndex = 33285;

	enum class TaskAddRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 145,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
