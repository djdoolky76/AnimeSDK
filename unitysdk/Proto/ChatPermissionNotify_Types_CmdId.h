#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChatPermissionNotify_Types_CmdId_TypeDefinitionIndex = 32945;

	enum class ChatPermissionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2211,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
