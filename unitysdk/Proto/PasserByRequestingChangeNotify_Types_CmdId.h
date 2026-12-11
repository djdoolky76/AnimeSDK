#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestingChangeNotify_Types_CmdId_TypeDefinitionIndex = 34255;

	enum class PasserByRequestingChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5282,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
