#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int InviteNpcMainLandReq_Types_CmdId_TypeDefinitionIndex = 27815;

	enum class InviteNpcMainLandReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4512,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
