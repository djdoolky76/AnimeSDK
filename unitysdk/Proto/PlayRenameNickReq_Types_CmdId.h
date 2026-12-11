#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayRenameNickReq_Types_CmdId_TypeDefinitionIndex = 30735;

	enum class PlayRenameNickReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 313,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
