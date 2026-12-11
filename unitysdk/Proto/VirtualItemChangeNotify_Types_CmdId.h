#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int VirtualItemChangeNotify_Types_CmdId_TypeDefinitionIndex = 27959;

	enum class VirtualItemChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 262,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
