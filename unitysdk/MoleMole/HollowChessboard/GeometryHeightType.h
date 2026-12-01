#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int GeometryHeightType_TypeDefinitionIndex = 53591;

	enum class GeometryHeightType : ::System::Int32
	{
		None = 0,
		Back = 1,
		SpecialTop = 4,
		NormalTop = 3,
		HalfTop = 2,
	};
}
