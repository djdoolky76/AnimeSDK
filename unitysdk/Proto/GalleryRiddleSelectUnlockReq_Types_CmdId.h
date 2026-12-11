#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleSelectUnlockReq_Types_CmdId_TypeDefinitionIndex = 30032;

	enum class GalleryRiddleSelectUnlockReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9232,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
