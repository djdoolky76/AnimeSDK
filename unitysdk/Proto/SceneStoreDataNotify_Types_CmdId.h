#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneStoreDataNotify_Types_CmdId_TypeDefinitionIndex = 34505;

	enum class SceneStoreDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 969,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
