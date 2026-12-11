#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveWorldNotify_Types_CmdId_TypeDefinitionIndex = 28446;

	enum class PlayerLeaveWorldNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4303,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
