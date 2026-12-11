#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TokenType_TypeDefinitionIndex = 36128;

	enum class TokenType : ::System::Int32
	{
		Null = 0,
		Gold = 1,
		Nook = 2,
		Bazzar = 3,
		Jelly = 4,
	};
}
