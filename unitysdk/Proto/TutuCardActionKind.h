#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardActionKind_TypeDefinitionIndex = 26314;

	enum class TutuCardActionKind : ::System::Int32
	{
		Unknown = 0,
		Skip = 1,
		Reverse = 2,
		Draw = 3,
	};
}
