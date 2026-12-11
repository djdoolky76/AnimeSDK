#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressAcceptOrderRsp_Types_CmdId_TypeDefinitionIndex = 35675;

	enum class StarExpressAcceptOrderRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10204,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
