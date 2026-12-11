#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncMiTaiOrderNotify_Types_CmdId_TypeDefinitionIndex = 38950;

	enum class SyncMiTaiOrderNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3801,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
