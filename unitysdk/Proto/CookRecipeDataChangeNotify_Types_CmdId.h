#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookRecipeDataChangeNotify_Types_CmdId_TypeDefinitionIndex = 40553;

	enum class CookRecipeDataChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3902,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
