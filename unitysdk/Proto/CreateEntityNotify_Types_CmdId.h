#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CreateEntityNotify_Types_CmdId_TypeDefinitionIndex = 34134;

	enum class CreateEntityNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 939,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
