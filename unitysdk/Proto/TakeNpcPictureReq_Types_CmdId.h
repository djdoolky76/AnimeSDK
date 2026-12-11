#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeNpcPictureReq_Types_CmdId_TypeDefinitionIndex = 31645;

	enum class TakeNpcPictureReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 281,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
