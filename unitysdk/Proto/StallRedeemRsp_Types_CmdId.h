#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallRedeemRsp_Types_CmdId_TypeDefinitionIndex = 34386;

	enum class StallRedeemRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10013,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
