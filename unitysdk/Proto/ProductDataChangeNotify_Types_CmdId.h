#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ProductDataChangeNotify_Types_CmdId_TypeDefinitionIndex = 40402;

	enum class ProductDataChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1809,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
