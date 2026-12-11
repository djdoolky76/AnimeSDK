#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSetGuestRelationReq_Types_CmdId_TypeDefinitionIndex = 29374;

	enum class NpcSetGuestRelationReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10383,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
