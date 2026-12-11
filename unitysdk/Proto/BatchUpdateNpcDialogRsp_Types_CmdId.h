#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BatchUpdateNpcDialogRsp_Types_CmdId_TypeDefinitionIndex = 32132;

	enum class BatchUpdateNpcDialogRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4600,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
