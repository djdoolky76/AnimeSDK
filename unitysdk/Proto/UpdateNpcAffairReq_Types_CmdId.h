#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcAffairReq_Types_CmdId_TypeDefinitionIndex = 26831;

	enum class UpdateNpcAffairReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 570,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
