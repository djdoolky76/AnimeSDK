#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByChangeNotify_Types_CmdId_TypeDefinitionIndex = 26025;

	enum class PasserByChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5257,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
