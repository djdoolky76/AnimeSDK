#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncSceneGraphNotify_Types_CmdId_TypeDefinitionIndex = 39412;

	enum class SyncSceneGraphNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 920,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
