#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityNotify_Types_CmdId_TypeDefinitionIndex = 3272;

	enum class DynamicCreateEntityNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2040,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
