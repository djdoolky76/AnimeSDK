#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakePhotoReq_Types_CmdId_TypeDefinitionIndex = 36724;

	enum class TakePhotoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1101,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
