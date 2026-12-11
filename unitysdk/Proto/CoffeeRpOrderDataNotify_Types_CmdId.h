#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderDataNotify_Types_CmdId_TypeDefinitionIndex = 28305;

	enum class CoffeeRpOrderDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3703,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
