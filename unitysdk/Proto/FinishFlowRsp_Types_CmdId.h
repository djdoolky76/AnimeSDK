#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FinishFlowRsp_Types_CmdId_TypeDefinitionIndex = 30026;

	enum class FinishFlowRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9113,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
