#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressCancelOrderRsp_Types_CmdId_TypeDefinitionIndex = 26417;

	enum class StarExpressCancelOrderRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10206,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
