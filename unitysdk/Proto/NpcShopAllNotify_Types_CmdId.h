#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcShopAllNotify_Types_CmdId_TypeDefinitionIndex = 39844;

	enum class NpcShopAllNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 500,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
