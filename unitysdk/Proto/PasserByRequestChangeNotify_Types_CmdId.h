#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestChangeNotify_Types_CmdId_TypeDefinitionIndex = 39662;

	enum class PasserByRequestChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5260,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
