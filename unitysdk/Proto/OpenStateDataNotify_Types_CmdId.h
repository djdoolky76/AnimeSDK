#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OpenStateDataNotify_Types_CmdId_TypeDefinitionIndex = 28231;

	enum class OpenStateDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2801,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
