#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcInfoNotify_Types_CmdId_TypeDefinitionIndex = 27668;

	enum class PlayerNpcInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 584,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
