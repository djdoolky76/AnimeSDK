#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReadFootStepTypeReq_Types_CmdId_TypeDefinitionIndex = 30526;

	enum class ReadFootStepTypeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2954,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
