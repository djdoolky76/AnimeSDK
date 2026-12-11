#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LemiGetChangeNotify_Types_CmdId_TypeDefinitionIndex = 38310;

	enum class LemiGetChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2915,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
