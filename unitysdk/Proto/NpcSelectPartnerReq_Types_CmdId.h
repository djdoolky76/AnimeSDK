#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSelectPartnerReq_Types_CmdId_TypeDefinitionIndex = 39782;

	enum class NpcSelectPartnerReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4557,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
