#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcCoPhotoReq_Types_CmdId_TypeDefinitionIndex = 35341;

	enum class NpcCoPhotoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1109,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
