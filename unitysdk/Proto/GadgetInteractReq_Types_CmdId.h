#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GadgetInteractReq_Types_CmdId_TypeDefinitionIndex = 30599;

	enum class GadgetInteractReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2601,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
