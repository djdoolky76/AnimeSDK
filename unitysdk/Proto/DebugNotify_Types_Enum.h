#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DebugNotify_Types_Enum_TypeDefinitionIndex = 6633;

	enum class DebugNotify_Types_Enum : ::System::Int32
	{
		Zero = 0,
		CmdId = 101,
		TargetService = 101,
		EnetChannelId = 2,
		EnetIsReliable = 1,
	};
}
