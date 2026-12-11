#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByPlayerInfoNotify_Types_CmdId_TypeDefinitionIndex = 39604;

	enum class PasserByPlayerInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5252,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
