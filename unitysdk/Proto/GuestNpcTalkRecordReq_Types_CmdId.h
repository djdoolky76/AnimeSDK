#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GuestNpcTalkRecordReq_Types_CmdId_TypeDefinitionIndex = 26844;

	enum class GuestNpcTalkRecordReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10379,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
