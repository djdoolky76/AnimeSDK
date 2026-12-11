#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByDelRecvSignalRecordNotify_Types_CmdId_TypeDefinitionIndex = 27100;

	enum class PasserByDelRecvSignalRecordNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5268,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
