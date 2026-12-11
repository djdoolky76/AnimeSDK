#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemsChangeRsp_Types_CmdId_TypeDefinitionIndex = 39462;

	enum class ItemsChangeRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 112,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
