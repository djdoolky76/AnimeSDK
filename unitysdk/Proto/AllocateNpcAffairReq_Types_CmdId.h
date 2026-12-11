#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AllocateNpcAffairReq_Types_CmdId_TypeDefinitionIndex = 32597;

	enum class AllocateNpcAffairReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 568,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
