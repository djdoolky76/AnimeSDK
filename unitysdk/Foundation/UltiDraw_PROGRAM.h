#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int UltiDraw_PROGRAM_TypeDefinitionIndex = 8522;

	enum class UltiDraw_PROGRAM : ::System::Int32
	{
		TRIANGLE_STRIP = 3,
		NONE = 0,
		LINES = 1,
		QUADS = 4,
		TRIANGLES = 2,
	};
}
