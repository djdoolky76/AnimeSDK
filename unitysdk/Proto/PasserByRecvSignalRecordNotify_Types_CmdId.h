#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByRecvSignalRecordNotify_Types_CmdId_TypeDefinitionIndex = 29045;

	enum class PasserByRecvSignalRecordNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5274,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
