#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayInforRsp_Types_CmdId_TypeDefinitionIndex = 40566;

	enum class PlayInforRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 108,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
