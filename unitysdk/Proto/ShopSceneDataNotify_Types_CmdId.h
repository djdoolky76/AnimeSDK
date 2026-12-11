#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ShopSceneDataNotify_Types_CmdId_TypeDefinitionIndex = 40385;

	enum class ShopSceneDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1202,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
