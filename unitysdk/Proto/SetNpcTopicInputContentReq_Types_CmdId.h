#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetNpcTopicInputContentReq_Types_CmdId_TypeDefinitionIndex = 35301;

	enum class SetNpcTopicInputContentReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10325,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
