#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerEnterWorldNotify_Types_CmdId_TypeDefinitionIndex = 40091;

	enum class PlayerEnterWorldNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4302,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
