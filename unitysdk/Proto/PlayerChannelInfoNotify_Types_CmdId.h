#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerChannelInfoNotify_Types_CmdId_TypeDefinitionIndex = 40083;

	enum class PlayerChannelInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 20,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
