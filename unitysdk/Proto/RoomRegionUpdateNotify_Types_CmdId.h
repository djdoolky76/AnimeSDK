#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RoomRegionUpdateNotify_Types_CmdId_TypeDefinitionIndex = 31808;

	enum class RoomRegionUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8419,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
