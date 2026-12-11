#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressGetDataRsp_Types_CmdId_TypeDefinitionIndex = 40732;

	enum class StarExpressGetDataRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10210,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
