#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AnnounceObsoleteIdsNotify_Types_CmdId_TypeDefinitionIndex = 35735;

	enum class AnnounceObsoleteIdsNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10251,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
