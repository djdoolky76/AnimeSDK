#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateConditionNotify_Types_CmdId_TypeDefinitionIndex = 5311;

	enum class UpdateConditionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2025,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 0,
	};
}
