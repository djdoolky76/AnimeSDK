#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayRenameNickRsp_Types_CmdId_TypeDefinitionIndex = 26827;

	enum class PlayRenameNickRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 314,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
