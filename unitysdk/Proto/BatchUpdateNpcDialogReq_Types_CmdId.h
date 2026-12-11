#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BatchUpdateNpcDialogReq_Types_CmdId_TypeDefinitionIndex = 36238;

	enum class BatchUpdateNpcDialogReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4599,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
