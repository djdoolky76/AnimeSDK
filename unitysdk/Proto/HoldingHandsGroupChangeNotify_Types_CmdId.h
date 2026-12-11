#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsGroupChangeNotify_Types_CmdId_TypeDefinitionIndex = 32770;

	enum class HoldingHandsGroupChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8607,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
