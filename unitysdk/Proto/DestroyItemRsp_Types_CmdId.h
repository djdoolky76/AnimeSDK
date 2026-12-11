#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DestroyItemRsp_Types_CmdId_TypeDefinitionIndex = 33360;

	enum class DestroyItemRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1615,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
