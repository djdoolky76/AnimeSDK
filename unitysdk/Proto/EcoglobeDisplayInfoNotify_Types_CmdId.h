#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EcoglobeDisplayInfoNotify_Types_CmdId_TypeDefinitionIndex = 28732;

	enum class EcoglobeDisplayInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4203,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
