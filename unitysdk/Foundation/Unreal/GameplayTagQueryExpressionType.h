#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::Unreal
{
	inline static constexpr unsigned int GameplayTagQueryExpressionType_TypeDefinitionIndex = 12522;

	enum class GameplayTagQueryExpressionType : ::System::Int32
	{
		AnyExprMatch = 4,
		AllTagsMatch = 2,
		NoTagsMatch = 3,
		Undefined = 0,
		AllExprMatch = 5,
		NoExprMatch = 6,
		AnyTagsMatch = 1,
	};
}
