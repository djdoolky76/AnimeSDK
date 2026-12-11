#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUgcBlockBatchNotify_Types_CmdId_TypeDefinitionIndex = 29530;

	enum class SceneUgcBlockBatchNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8405,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
