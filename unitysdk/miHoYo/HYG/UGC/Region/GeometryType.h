#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int GeometryType_TypeDefinitionIndex = 10087;

	enum class GeometryType : ::System::Int32
	{
		Mesh = 0,
		Box = 1,
		BottomBox = 2,
		ExteriorWallMesh = 3,
		ColoredBox = 4,
	};
}
