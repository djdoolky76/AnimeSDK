#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerCoffeeInfoNotify_Types_CmdId_TypeDefinitionIndex = 40044;

	enum class PlayerCoffeeInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3743,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
