#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CounterUpdateNotify_Types_CmdId_TypeDefinitionIndex = 40749;

	enum class CounterUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10051,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
