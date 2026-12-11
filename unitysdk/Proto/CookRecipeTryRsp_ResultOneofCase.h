#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookRecipeTryRsp_ResultOneofCase_TypeDefinitionIndex = 30974;

	enum class CookRecipeTryRsp_ResultOneofCase : ::System::Int32
	{
		None = 0,
		ResultFood = 100,
		MatchData = 101,
	};
}
