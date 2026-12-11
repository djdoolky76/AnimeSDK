#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserBySignalInteractRecordNotify_Types_CmdId_TypeDefinitionIndex = 32495;

	enum class PasserBySignalInteractRecordNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5280,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
