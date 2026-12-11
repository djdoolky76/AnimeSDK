#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RenameMainLandReq_Types_CmdId_TypeDefinitionIndex = 28225;

	enum class RenameMainLandReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 306,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
