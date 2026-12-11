#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByReadSignalRecordReq_Types_CmdId_TypeDefinitionIndex = 39073;

	enum class PasserByReadSignalRecordReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5276,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
