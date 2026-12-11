#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PickTemporaryItemRsp_Types_CmdId_TypeDefinitionIndex = 37944;

	enum class PickTemporaryItemRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 349,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
