#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DelEntityDataNotify_Types_CmdId_TypeDefinitionIndex = 33442;

	enum class DelEntityDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5013,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
