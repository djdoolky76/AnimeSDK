#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcOpenSpecialActivityReq_Types_CmdId_TypeDefinitionIndex = 28773;

	enum class NpcOpenSpecialActivityReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4524,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
