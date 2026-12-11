#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RemoveRecipeNotify_Types_CmdId_TypeDefinitionIndex = 33838;

	enum class RemoveRecipeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 137,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
