#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ToolSkinInfoNotify_Types_CmdId_TypeDefinitionIndex = 30022;

	enum class ToolSkinInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10801,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
