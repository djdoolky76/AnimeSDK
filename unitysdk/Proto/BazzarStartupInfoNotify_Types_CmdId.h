#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BazzarStartupInfoNotify_Types_CmdId_TypeDefinitionIndex = 33722;

	enum class BazzarStartupInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1241,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
