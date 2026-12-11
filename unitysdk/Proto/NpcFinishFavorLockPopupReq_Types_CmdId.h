#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcFinishFavorLockPopupReq_Types_CmdId_TypeDefinitionIndex = 39129;

	enum class NpcFinishFavorLockPopupReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4597,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
