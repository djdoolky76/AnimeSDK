#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int KeepAliveNotify_Types_CmdId_TypeDefinitionIndex = 29080;

	enum class KeepAliveNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
