#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ShopOwnerDataNotify_Types_CmdId_TypeDefinitionIndex = 31668;

	enum class ShopOwnerDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1240,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
