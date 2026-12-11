#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LetterType_TypeDefinitionIndex = 29079;

	enum class LetterType : ::System::Int32
	{
		Normal = 0,
		Item = 1,
		Buffered = 2,
		TvShopPackage = 3,
	};
}
