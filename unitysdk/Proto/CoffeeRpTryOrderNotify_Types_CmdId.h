#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpTryOrderNotify_Types_CmdId_TypeDefinitionIndex = 30777;

	enum class CoffeeRpTryOrderNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8991,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
