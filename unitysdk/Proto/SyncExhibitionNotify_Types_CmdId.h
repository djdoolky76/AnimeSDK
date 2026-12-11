#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncExhibitionNotify_Types_CmdId_TypeDefinitionIndex = 35728;

	enum class SyncExhibitionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2503,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 0,
	};
}
