#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BatchPickUpEntityRsp_Types_CmdId_TypeDefinitionIndex = 37002;

	enum class BatchPickUpEntityRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 991,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
