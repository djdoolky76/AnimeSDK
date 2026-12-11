#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcAffairBargainFinishReq_Types_CmdId_TypeDefinitionIndex = 37997;

	enum class NpcAffairBargainFinishReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 590,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
