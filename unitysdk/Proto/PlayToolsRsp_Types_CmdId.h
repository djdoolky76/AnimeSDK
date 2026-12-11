#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayToolsRsp_Types_CmdId_TypeDefinitionIndex = 32061;

	enum class PlayToolsRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 168,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
