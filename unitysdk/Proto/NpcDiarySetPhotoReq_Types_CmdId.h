#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcDiarySetPhotoReq_Types_CmdId_TypeDefinitionIndex = 35144;

	enum class NpcDiarySetPhotoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10340,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
