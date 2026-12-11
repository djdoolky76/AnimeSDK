#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcConfirmGuestRelationReq_Types_CmdId_TypeDefinitionIndex = 28569;

	enum class NpcConfirmGuestRelationReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10390,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
