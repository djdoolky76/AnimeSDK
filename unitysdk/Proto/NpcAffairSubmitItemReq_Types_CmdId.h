#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcAffairSubmitItemReq_Types_CmdId_TypeDefinitionIndex = 29234;

	enum class NpcAffairSubmitItemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10308,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
