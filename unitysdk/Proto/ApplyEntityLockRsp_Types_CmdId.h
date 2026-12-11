#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ApplyEntityLockRsp_Types_CmdId_TypeDefinitionIndex = 39930;

	enum class ApplyEntityLockRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5104,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
