#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReleaseEntityLockRsp_Types_CmdId_TypeDefinitionIndex = 36147;

	enum class ReleaseEntityLockRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5106,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
