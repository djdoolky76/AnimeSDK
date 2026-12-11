#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AllStarMessagePublishedNotify_Types_CmdId_TypeDefinitionIndex = 39610;

	enum class AllStarMessagePublishedNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 637,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
