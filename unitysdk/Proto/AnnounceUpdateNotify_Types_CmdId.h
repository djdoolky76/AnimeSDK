#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AnnounceUpdateNotify_Types_CmdId_TypeDefinitionIndex = 34996;

	enum class AnnounceUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10252,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
