#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncNewBlueprintNotify_Types_CmdId_TypeDefinitionIndex = 30922;

	enum class SyncNewBlueprintNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8933,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
